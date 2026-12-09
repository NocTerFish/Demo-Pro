#include "SceneBuilder.h"
#include "ModelBuilder.h"
#include "GeometryBuilder.h"
#include "MaterialPool.h"
#include "ComponentBuilder.h"
#include "LightBuilder.h"
#include <GLFW/glfw3.h>
#include <cmath>

void Instance3::init()
{
	//访问材质池
	MaterialPool* matPool = MaterialPool::getInstance();

	//创建点光源
	PointLight point;
	point.color = glm::vec3(1.0f, 1.0f, 1.0f);
	point.strength = 1.3f;
	point.setTransform(Transform(glm::vec3(0.0f), glm::vec3(0.0f), glm::vec3(0.1f)));
	addLight(std::make_shared<PointLight>(point));

	//宇宙
	Sphere universe;
	universe.setMaterial(matPool->getMat("universeMat"));
	universe.setTransform(Transform(glm::vec3(0.0f), glm::vec3(0.0f), glm::vec3(100.0f)));
	universe.renderState = RenderState::CullFront();
	addModel("universe", std::make_shared<Sphere>(universe));

	//太阳
	Sphere sun;
	sun.setMaterial(matPool->getMat("sunMat"));
	sun.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 141.7f));	//自转组件
	addModel("sun", std::make_shared<Sphere>(sun));

	//水星
	Sphere mercury;
	mercury.setMaterial(matPool->getMat("mercuryMat"));
	mercury.setTransform(Transform(glm::vec3(1.28f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.035f)));
	mercury.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 61.4f));	//自转组件
	mercury.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 40.9f));	//公转组件
	addModel("mercury", std::make_shared<Sphere>(mercury));

	//金星
	Sphere venus;
	venus.setMaterial(matPool->getMat("venusMat"));
	venus.setTransform(Transform(glm::vec3(2.39f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.087f)));
	venus.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, -1.0f, 0.0f), 14.8f));	//自转组件
	venus.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 16.0f));	//公转组件
	addModel("venus", std::make_shared<Sphere>(venus));

	//地球
	Sphere earth;
	earth.setMaterial(matPool->getMat("earthMat"));
	earth.setTransform(Transform(glm::vec3(3.30f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.091f)));
	earth.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 3.75f));	//自转组件
	earth.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 9.86f));	//公转组件
	addModel("earth", std::make_shared<Sphere>(earth));

	//月球
	Sphere moon;
	moon.setMaterial(matPool->getMat("moonMat"));
	moon.setTransform(Transform(glm::vec3(3.9f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.03f)));
	moon.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 131.8f));	//自转组件
	moon.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(3.30f, 0.0f, 0.0f), 131.8f));	//公转组件
	addModel("moon", std::make_shared<Sphere>(moon));

	//火星
	Sphere mars;
	mars.setMaterial(matPool->getMat("marsMat"));
	mars.setTransform(Transform(glm::vec3(5.03f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.048f)));
	mars.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 3.65f));	//自转组件
	mars.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 5.24f));	//公转组件
	addModel("mars", std::make_shared<Sphere>(mars));

	//木星
	Sphere jupiter;
	jupiter.setMaterial(matPool->getMat("jupiterMat"));
	jupiter.setTransform(Transform(glm::vec3(17.17f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(1.0f)));
	jupiter.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 8.97f));	//自转组件
	jupiter.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 0.831f));	//公转组件
	addModel("jupiter", std::make_shared<Sphere>(jupiter));

	//土星
	Sphere saturn;
	saturn.setMaterial(matPool->getMat("saturnMat"));
	saturn.setTransform(Transform(glm::vec3(-28.77f, 0.0f, 0.0f), glm::vec3(0.0f), glm::vec3(0.89f)));
	saturn.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 10.1f));	//自转组件
	saturn.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 0.444f));	//公转组件
	addModel("saturn", std::make_shared<Sphere>(saturn));

	//天王星
	Sphere uranus;
	uranus.setMaterial(matPool->getMat("uranusMat"));
	uranus.setTransform(Transform(glm::vec3(0.0f, 0.0f, 40.34f), glm::vec3(0.0f), glm::vec3(0.65f)));
	uranus.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 12.5f));	//自转组件
	uranus.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 0.286f));	//公转组件
	addModel("uranus", std::make_shared<Sphere>(uranus));

	//海王星
	Sphere neptune;
	neptune.setMaterial(matPool->getMat("neptuneMat"));
	neptune.setTransform(Transform(glm::vec3(0.0f, 0.0f, -59.83f), glm::vec3(0.0f), glm::vec3(0.55f)));
	neptune.addComponent("spin", std::make_shared<SpinComponent>(glm::vec3(0.0f, 1.0f, 0.0f), 16.4f));	//自转组件
	neptune.addComponent("orbit", std::make_shared<OrbitComponent>(glm::vec3(0.0f, 0.0f, 1.0f), glm::vec3(0.0f), 0.182f));	//公转组件
	addModel("neptune", std::make_shared<Sphere>(neptune));
}

void Instance3::updata(float dt)
{
	Scene::updata(dt);
	Scene::render();

	std::shared_ptr<Model> earth = getModel("earth");
	std::shared_ptr<Model> moon = getModel("moon");
	moon->getComponentAs<OrbitComponent>("orbit")->center = earth->transform.position;
}