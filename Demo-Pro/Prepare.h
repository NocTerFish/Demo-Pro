#pragma once
#include"TexturePool.h"
#include"MaterialPool.h"
#include"ShaderLibrary.h"

static void prepare()
{
	//准备着色器
	ShaderLibrary* lib = ShaderLibrary::getInstance();
	lib->addFromFile("texture", "texture.vert", "texture.frag");
	lib->addFromFile("color", "color.vert", "color.frag");
	lib->addFromFile("phong", "phong.vert", "phong.frag");
	lib->addFromFile("basic", "basic.vert", "basic.frag");
	lib->addFromFile("texPhong", "texPhong.vert", "texPhong.frag");

	//准备纹理
	TexturePool* TexPool = TexturePool::getInstance();
	TexPool->loadTex("wives1", "wives1.png");
	TexPool->loadTex("wives2", "wives2.png");
	TexPool->loadTex("wives3", "wives3.png");
	TexPool->loadTex("wives4", "wives4.png");
	TexPool->loadTex("earth", "earth.jpg");			//地球纹理
	TexPool->loadTex("jupiter", "jupiter.jpg");		//木星纹理
	TexPool->loadTex("mars", "mars.jpg");			//火星纹理
	TexPool->loadTex("mercury", "mercury.jpg");		//水星纹理
	TexPool->loadTex("moon", "moon.jpg");			//月亮纹理
	TexPool->loadTex("neptune", "neptune.jpg");		//海王星纹理
	TexPool->loadTex("saturn", "saturn.jpg");		//土星纹理
	TexPool->loadTex("sun", "sun.jpg");				//太阳纹理
	TexPool->loadTex("uranus", "uranus.jpg");		//天王星纹理
	TexPool->loadTex("venus", "venus.jpg");			//金星纹理
	TexPool->loadTex("universe", "universe.jpg");	//宇宙纹理

	//准备材质
	MaterialPool* matPool = MaterialPool::getInstance();

	//创建坐标轴用的0号材质
	std::shared_ptr<Material> mat0 = std::make_shared<VertexColorMaterial>();
	mat0->shader = lib->get("color");
	matPool->loadMat("mat0", mat0);

	//创建材质1
	auto mat1 = std::make_shared<TextureMaterial>();
	mat1->shader = lib->get("texture");
	mat1->tex1 = TexPool->getTex("wives1");
	mat1->mixRate = 0.0f;
	matPool->loadMat("mat1", mat1);
	//创建材质2
	auto mat2 = std::make_shared<TextureMaterial>();
	mat2->shader = lib->get("texture");
	mat2->tex1 = TexPool->getTex("wives2");
	mat2->mixRate = 0.0f;
	matPool->loadMat("mat2", mat2);
	//创建材质3
	auto mat3 = std::make_shared<TextureMaterial>();
	mat3->shader = lib->get("texture");
	mat3->tex1 = TexPool->getTex("wives4");
	mat3->mixRate = 0.0f;
	matPool->loadMat("mat3", mat3);
	//创建材质4
	auto mat4 = std::make_shared<TextureMaterial>();
	mat4->shader = lib->get("texture");
	mat4->tex1 = TexPool->getTex("wives2");
	mat4->tex2 = TexPool->getTex("wives3");
	mat4->mixRate = 0.5f;
	matPool->loadMat("mat4", mat4);

	//创建光照材质
	auto matPhong = std::make_shared<PhongMaterial>();
	matPhong->shader = lib->get("phong");
	matPool->loadMat("matPhong", matPhong);

	//创建基础材质
	auto matBasic = std::make_shared<BasicMaterial>();
	matBasic->shader = lib->get("basic");
	matPool->loadMat("matBasic", matBasic);

	//贴图光照材质1
	auto mtp1 = std::make_shared<texPhongMaterial>();
	mtp1->shader = lib->get("texPhong");
	mtp1->tex = TexPool->getTex("wives1");
	matPool->loadMat("mtp1", mtp1);

	//贴图光照材质2
	auto mtp2 = std::make_shared<texPhongMaterial>();
	mtp2->shader = lib->get("texPhong");
	mtp2->tex = TexPool->getTex("wives2");
	matPool->loadMat("mtp2", mtp2);

	//贴图光照材质3
	auto mtp3 = std::make_shared<texPhongMaterial>();
	mtp3->shader = lib->get("texPhong");
	mtp3->tex = TexPool->getTex("wives3");
	matPool->loadMat("mtp3", mtp3);

	//贴图光照材质4
	auto mtp4 = std::make_shared<texPhongMaterial>();
	mtp4->shader = lib->get("texPhong");
	mtp4->tex = TexPool->getTex("wives4");
	matPool->loadMat("mtp4", mtp4);

	//宇宙材质
	auto universeMat = std::make_shared<TextureMaterial>();
	universeMat->shader = lib->get("texture");
	universeMat->tex1 = TexPool->getTex("universe");
	matPool->loadMat("universeMat", universeMat);

	//太阳材质
	auto sunMat = std::make_shared<TextureMaterial>();
	sunMat->shader = lib->get("texture");
	sunMat->tex1 = TexPool->getTex("sun");
	matPool->loadMat("sunMat", sunMat);

	//地球材质
	auto earthMat = std::make_shared<texPhongMaterial>();
	earthMat->shader = lib->get("texPhong");
	earthMat->tex = TexPool->getTex("earth");
	matPool->loadMat("earthMat", earthMat);

	//木星材质
	auto jupiterMat = std::make_shared<texPhongMaterial>();
	jupiterMat->shader = lib->get("texPhong");
	jupiterMat->tex = TexPool->getTex("jupiter");
	matPool->loadMat("jupiterMat", jupiterMat);

	//火星材质
	auto marsMat = std::make_shared<texPhongMaterial>();
	marsMat->shader = lib->get("texPhong");
	marsMat->tex = TexPool->getTex("mars");
	matPool->loadMat("marsMat", marsMat);

	//水星材质
	auto mercuryMat = std::make_shared<texPhongMaterial>();
	mercuryMat->shader = lib->get("texPhong");
	mercuryMat->tex = TexPool->getTex("mercury");
	matPool->loadMat("mercuryMat", mercuryMat);

	//月亮材质
	auto moonMat = std::make_shared<texPhongMaterial>();
	moonMat->shader = lib->get("texPhong");
	moonMat->tex = TexPool->getTex("moon");
	matPool->loadMat("moonMat", moonMat);

	//海王星材质
	auto neptuneMat = std::make_shared<texPhongMaterial>();
	neptuneMat->shader = lib->get("texPhong");
	neptuneMat->tex = TexPool->getTex("neptune");
	matPool->loadMat("neptuneMat", neptuneMat);

	//土星材质
	auto saturnMat = std::make_shared<texPhongMaterial>();
	saturnMat->shader = lib->get("texPhong");
	saturnMat->tex = TexPool->getTex("saturn");
	matPool->loadMat("saturnMat", saturnMat);

	//天王星材质
	auto uranusMat = std::make_shared<texPhongMaterial>();
	uranusMat->shader = lib->get("texPhong");
	uranusMat->tex = TexPool->getTex("uranus");
	matPool->loadMat("uranusMat", uranusMat);

	//金星材质
	auto venusMat = std::make_shared<texPhongMaterial>();
	venusMat->shader = lib->get("texPhong");
	venusMat->tex = TexPool->getTex("venus");
	matPool->loadMat("venusMat", venusMat);
}