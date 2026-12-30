#include "stations.h"

_Station station[] = {
    {L"北客站","BEIKEZHAN","Xi'an North Railway Station",1,{2,0}},
    {L"北苑","BEIYUAN","Beiyuan",2,{2,0}},
    {L"运动公园","YUNDONGGONGYUAN","Sports Park",3,{2,0}},
    {L"行政中心","XINGZHENGZHONGXIN","Administrative Center",4,{2,4,0}},
    {L"凤城五路","FENGCHENG 5 LU","Fengcheng 5 Road",5,{2,0}},
    {L"市图书馆","SHITUSHUGUAN","City Library",6,{2,8,0}},
    {L"大明宫西","DAMINGGONGXI","Daming Palace W.",7,{2,0}},
    {L"龙首原","LONGSHOUYUAN","Longshouyuan",8,{2,0}},
    {L"安远门","ANYUANMEN","Anyuan Gate",9,{2,0}},
    {L"北大街","BEIDAJIE","North Street",10,{2,1,0}},
    {L"钟楼","ZHONGLOU","Bell Tower",11,{2,6,0}},
    {L"永宁门","YONGNINGMEN","Yongning Gate",12,{2,0}},
    {L"南稍门","NANSHAOMEN","Nanshao Gate",13,{2,5,0}},
    {L"体育场","TIYUCHANG","Stadium",14,{2,0}},
    {L"小寨","XIAOZHAI","Xiaozhai",15,{2,3,0}},
    {L"纬一街","WEI 1 JIE","Wei 1 Street",16,{2,0}},
    {L"会展中心","HUIZHANZHONGXIN","Convention Center",17,{2,0}},
    {L"后卫寨","HOUWEIZHAI","Houwei Village",18,{1,0}},
    {L"三桥","SANQIAO","Sanqiao",19,{1,0}},
    {L"皂河","ZAOHE","Zao River",20,{1,0}},
    {L"枣园","ZAOYUAN","Zaoyuan",21,{1,0}}, 
    {L"汉城路","HANCHENGLU","Hancheng Road",22,{1,0}},
    {L"开远门","KAIYUANMEN","Kaiyuan Gate",23,{1,8,0}},
    {L"劳动路","LAODONGLU","Laodong Road",24,{1,0}},
    {L"玉祥门","YUXIANGMEN","Yuxiang Gate",25,{1,0}},
    {L"洒金桥","SAJINQIAO","Sajin Bridge",26,{1,0}}, 
    {L"五路口","WULUKOU","Wulukou",27,{1,4,0}},
    {L"朝阳门","CHAOYANGMEN","Chaoyang Gate",28,{1,0}},
    {L"康复路","KANGFULU","Kangfu Road",29,{1,0}},
    {L"通化门","TONGHUAMEN","Tonghua Gate",30,{1,3,0}},
    {L"万寿路","WANSHOULU","Wanshou Road",31,{1,8,0}},
    {L"长乐坡","CHANGLEPO","Changle Slope",32,{1,0}},
    {L"浐河","CHANHE","Chan River",33,{1,0}},
    {L"半坡","BANPO","Banpo",34,{1,0}},
    {L"纺织城","FANGZHICHENG","Textile City",35,{1,9,6,0}},
    {L"三爻","SANYAO","Sanyao",36,{2,0}},
    {L"凤栖原","FENGQIYUAN","Fengqiyuan",37,{2,0}},
    {L"航天城","HANGTIANCHENG","The Aerospace City",38,{2,15,0}},
    {L"韦曲南","WEIQUNAN","Weiqu S.",39,{2,0}},
    {L"保税区","BAOSHUIQU","Bonded Area",40,{3,0}},
    {L"新筑","XINZHU","Xinzhu",41,{3,0}},
    {L"双寨","SHUANGZHAI","Shuangzhai",42,{3,14,0}},
    {L"国际港务区","GUOJI GANGWUQU","International Port Area",43,{3,0}},
    {L"务庄","WUZHUANG","Wuzhuang",44,{3,0}},
    {L"香湖湾（黄邓）","XIANGHUWAN (HUANGDENG)","Xianghu Bay",45,{3,0}},
    {L"浐灞中心","CHANBAZHONGXIN","Chanba Center",46,{3,0}},
    {L"桃花潭","TAOHUATAN","Taohuatan",47,{3,0}},
    {L"广泰门","GUANGTAIMEN","Guangtai Gate",48,{3,8,0}},
    {L"辛家庙","XINJIAMIAO","Xinjia Temple",49,{3,0}},
    {L"石家街","SHIJIAJIE","Shijia Street",50,{3,0}},
    {L"胡家庙","HUJIAMIAO","Hujia Temple",51,{3,0}},
    {L"长乐公园","CHANGLEGONGYUAN","Changle Park",52,{3,0}},
    {L"咸宁路","XIANNINGLU","Xianning Road",53,{3,0}},
    {L"延兴门（沙坡）","YANXINGMEN (SHAPO)","Yanxing Gate",54,{3,0}},
    {L"青龙寺","QINGLONGSI","Qinglong Temple",55,{3,0}},
    {L"北池头","BEICHITOU","Beichitou",56,{3,0}},
    {L"大雁塔","DAYANTA","Giant Wild Goose Pagoda",57,{3,4,0}},
    {L"吉祥村","JIXIANGCUN","Jixiang Village",58,{3,0}},
    {L"太白南路","TAIBAI NANLU","Taibai S. Road",59,{3,0}},
    {L"科技路","KEJI LU","Keji Road",60,{3,6,0}},
    {L"延平门","YANPINGMEN","Yanping Gate",61,{3,8,0}},
    {L"丈八北路","ZHANGBA BEILU","Zhangba N. Road",62,{3,0}},
    {L"鱼化寨","YUHUAZHAI","Yuhuazhai",63,{3,0}},
    {L"航天新城","HANGTIANXINCHENG","Aerospace New City",64,{4,0}},
    {L"航天东路","HANGTIAN DONGLU","Aerospace E. Road",65,{4,0}},
    {L"神舟大道","SHENZHOU DADAO","Shenzhou Avenue",66,{4,0}},
    {L"东长安街","DONGCHANG'ANJIE","E. Chang'an Street",67,{4,15,0}},
    {L"飞天路","FEITIAN LU","Feitian Road",68,{4,0}},
    {L"航天大道","HANGTIAN DADAO","Aerospace Avenue",69,{4,0}},
    {L"金滹沱","JINHUTUO","Jinhutuo",70,{4,0}},
    {L"曲江池西","QUJIANGCHIXI","Qujiangchi W.",71,{4,8,0}},
    {L"大唐芙蓉园","DATANGFURONGYUAN","Datang Furong Garden",72,{4,0}},
    {L"西安科技大学","XIANKEJIDAXUE","XUST",73,{4,0}},
    {L"建筑科技大学·李家村","JIANZHUKEJIDAXUE·LIJIACUN","XAUAT·Lijia Village",74,{4,5,0}},
    {L"和平门","HEPINGMEN","Heping Gate",75,{4,0}},
    {L"大差市","DACHAISHI","Dachaishi",76,{4,6,0}},
    {L"火车站","HUOCHEZHAN","Xi'an Railway Station",77,{4,0}},
    {L"含元殿","HANYUANDIAN","Hanyuan Hall",78,{4,0}},
    {L"大明宫","DAMINGGONG","Daming Palace",79,{4,0}},
    {L"大明宫北","DAMINGGONGBEI","Daming Palace N.",80,{4,0}},
    {L"余家寨","YUJIAZHAI","Yujiazhai",81,{4,8,0}},
    {L"百花村","BAIHUACUN","Baihua Village",82,{4,0}},
    {L"常青路","CHANGQINGLU","Changqing Road",83,{4,0}},
    {L"市中医医院","SHIZHONGYIYIYUAN","Xi'an Chinese Medicine Hospital",84,{4,0}},
    {L"文景路","WENJINGLU","Wenjing Road",85,{4,0}},
    {L"凤城九路","FENGCHENG 9 LU","Fengcheng 9 Road",86,{4,0}},
    {L"凤城十二路","FENGCHENG 12 LU","Fengcheng 12 Road",87,{4,0}},
    {L"元朔路","YUANSHUO LU","Yuanshuo Road",88,{4,0}},
    {L"北客站（北广场）","BEIKEZHAN (BEIGUANGCHANG)","Xi'an North Railway Station (North Square)",89,{4,14,0}},
    {L"沣河森林公园","FENGHE SENLIN GONGYUAN","Feng River Forest Park",90,{1,0}},
    {L"北槐","BEIHUAI","Beihuai",91,{1,0}},
    {L"上林路","SHANGLINLU","Shanglin Road",92,{1,16,0}},
    {L"沣东自贸园","FENGDONG ZIMAOYUAN","Fengdong Free Trade Park",93,{1,0}},
    {L"机场西（T1、T2、T3）","AIRPORT W. (T1, T2, T3)","Airport W. (T1,T2,T3)",94,{14,0}},
    {L"机场（T5）","AIRPORT (T5)","Airport (T5)",95,{14,0}},
    {L"空港新城","KONGGANGXINCHENG","Airport New City",96,{14,0}},
    {L"艺术中心","YISHUZHONGXIN","Art Center",97,{14,0}},
    {L"摆旗寨","BAIQIZHAI","Baiqi Village",98,{14,0}},
    {L"长陵","CHANG LING","Changling",99,{14,0}},
    {L"秦汉新城","QINHANXINCHENG","Qinhan New City",100,{14,0}},
    {L"秦宫","QINGONG","Qin Palace",101,{14,0}},
    {L"渭河南","WEIHENAN","Wei River South",102,{14,0}},
    {L"创新港","CHUANGXINGGANG","Innovation Port",103,{5,0}},
    {L"创新港东","CHUANGXINGGANGDONG","Innovation Port E.",104,{5,0}},
    {L"翱翔小镇","AOXIANGXIAOZHEN","Soaring Town",105,{5,0}},
    {L"钓台","DIAOTAI","Diaotai",106,{5,0}},
    {L"沣西文化公园","FENGXI WENHUA GONGYUAN","Fengxi Cultural Park",107,{5,0}},
    {L"东马坊","DONGMAFANG","East Horse House",108,{5,0}},
    {L"高桥","GAOQIAO","Gaoqiao",109,{5,0}},
    {L"文教园","WENJIAOYUAN","Education Park",110,{5,0}},
    {L"欢乐谷","HUANLEGU","Happy Valley",111,{5,16,0}},
    {L"镐京","HAOJING","Haojing",112,{5,0}},
    {L"复兴大道南","FUXINGDADAONAN","Fuxing Avenue S.",113,{5,0}},
    {L"斗门","DOUMEN","Doumen",114,{5,0}},
    {L"王寺","WANGSI","Wangsi",115,{5,0}},
    {L"阿房宫南","EPANGGONG NAN","Epang Palace S.",116,{5,0}},
    {L"石桥立交","SHIQIAOLIJIAO","Shiqiao Interchange",117,{5,0}},
    {L"西窑头","XIYAOTOU","Xiyaotou",118,{5,0}},
    {L"汉城南路","HANCHENG NANLU","Hancheng S. Road",119,{5,0}},
    {L"金光门","JINGUANGMEN","Jinguang Gate",120,{5,8,0}},
    {L"丰庆公园","FENGQINGGONGYUAN","Fengqing Park",121,{5,0}},
    {L"西北工业大学","XIBEIGONGYE DAXUE","NPU",122,{5,6,0}},
    {L"边家村","BIANJIACUN","Bianjia Village",123,{5,0}},
    {L"省人民医院·黄雁村","SHENGRENMINYIYUAN·HUANGYANCUN","Provincial People's Hospital·Huangyan Village",124,{5,0}},
    {L"文艺路","WENYI LU","Wenyi Road",125,{5,0}},
    {L"太乙路","TAIYI LU","Taiyi Road",126,{5,0}},
    {L"雁翔路北口","YANXIANGLU BEIKOU","Yanxiang Road N. Entrance",127,{5,0}},
    {L"理工大曲江校区","LIGONGDAQUJIANGXIAOQU","XAUT Qujiang Campus",128,{5,0}},
    {L"黄渠头","HUANGQUTOU","Huangqutou",129,{5,0}},
    {L"马腾空","MATENGKONG","Matengkong",130,{5,8,0}},
    {L"西安国际医学中心","XI'ANGUOJIYIXUEZHONGXIN","Xi'an International Medical Center",131,{6,0}},
    {L"仁村","RENCUN","Rencun",132,{6,0}},
    {L"郭杜西","GUODUXI","Guodu W.",133,{6,15,0}},
    {L"西部大道（西太路口）","XIBUDADAO (XITAILUKOU)","Xibu Avenue (Xitailu Intersection)",134,{6,0}},
    {L"造字台","ZAOZITAI","Zaozi Platform",135,{6,0}},
    {L"丈八六路","ZHANGBA 6 LU","Zhangba 6 Road",136,{6,0}},
    {L"丈八四路","ZHANGBA 4 LU","Zhangba 4 Road",137,{6,0}},
    {L"丈八一路","ZHANGBA 1 LU","Zhangba 1 Road",138,{6,0}},
    {L"省体育馆","SHENGTIYUGUAN","Provincial Gymnasium",139,{6,0}},
    {L"木塔寺","MUTASI","Muta Temple",140,{6,0}},
    {L"甘家寨","GANJIAZHAI","Ganjia Village",141,{6,0}},
    {L"香王","XIANGWANG","Xiangwang",142,{9,0}},
    {L"灞柳二路","BALIU 2 LU","Baliu 2 Road",143,{9,0}},
    {L"田王","TIANWANG","Tianwang",144,{9,0}},
    {L"洪庆","HONGQING","Hongqing",145,{9,0}},
    {L"紫霞三路","ZIXIA 3 LU","Zixia 3 Road",146,{9,0}},
    {L"凤凰池","FENGHUANGCHI","Phoenix Pool",147,{9,0}},
    {L"鹦鹉寺公园","YINGWUSI GONGYUAN","Parrot Temple Park",148,{9,0}},
    {L"芷阳广场","ZHIYANGGUANGCHANG","Zhiyang Square",149,{9,0}},
    {L"西工程大·西科大（临潼校区）","XIGONGCHENGDA·XIKEDA(LINTONGXIAOQU)","XPU·XUST(Lintong Campus)",150,{9,0}},
    {L"西花园","XIHUAYUAN","West Garden",151,{9,0}},
    {L"华清池","HUAQINGCHI","Huaqing Pool",152,{9,0}},
    {L"东三岔","DONGSANCHA","East Sancha",153,{9,0}},
    {L"银桥大道","YINQIAODADAO","Yinqiao Avenue",154,{9,0}},
    {L"秦陵西","QINLINGXI","Qinling W.",155,{9,0}},
    {L"文景山公园","WENJINGSHAN GONGYUAN","Wenjing Mountain Park",156,{14,0}},
    {L"西安工大·武德路","XI'AN GONGDA·WUDELU","XATU·Wude Road",157,{14,10,0}},
    {L"北辰","BEICHEN","Beichen",158,{14,0}},
    {L"奥体中心","AOTIZHONGXIN","Olympic Sports Center",159,{14,0}},
    {L"新寺","XINSI","Xinsi",160,{14,0}},
    {L"港务大道","GANGWUDADAO","Gangwu Avenue",161,{14,0}},
    {L"贺韶","HESHAO","Heshao",162,{14,0}},
    {L"西安北站","XI'ANBEIZHAN","Xi'an North Railway Station",163,{2,4,14,0}},
    {L"西安站","XI'ANZHAN","Xi'an Railway Station",164,{4,0}},
    {L"户县","HUXIAN","Huxian",165,{0}},
    {L"大唐西市","DATANGXISHI","Datang West Market",166,{6,0}},
    {L"安定门","ANDINGMEN","Anding Gate",167,{6,0}},
    {L"桥梓口（市儿童医院）","QIAOZIKOU","Qiaozikou",168,{6,0}},
    {L"广济街","GUANGJIJIE","Guangji Street",169,{6,0}},
    {L"长乐门","CHANGLEMEN","Changle Gate",170,{6,0}},
    {L"交通大学·兴庆宫","JIAOTONGDAXUE·XINGQINGGONG","XJTU·Xingqing Palace",171,{6,0}},
    {L"公园南路","GONGYUANNANLU","Park S. Road",172,{6,0}},
    {L"万寿南路","WANSHOU NANLU","Wanshou S. Road",173,{6,8,0}},
    {L"卫星测控中心","WEIXINGCEKONGZHONGXIN","Satellite Control Center",174,{6,0}},
    {L"田家湾","TIANJIAWAN","Tianjiawan",175,{6,0}},
    {L"穆将王","MUJIANGWANG","Mujiangwang",176,{6,0}},
    {L"纺六路","FANG 6 LU","Fang 6 Road",177,{6,0}},
    {L"纺二路","FANG 2 LU","Fang 2 Road",178,{6,0}},
    {L"凤城十路","FENGCHENG 10 LU","Fengcheng 10 Road",179,{2,0}},
    {L"电视塔","DIANSHITA","TV Tower",180,{2,8,0}},
    {L"草滩","CAOTAN","Caotan",181,{2,0}},
    {L"红会医院北区","HONGHUIYIYUANBEIQU","Red Cross Hospital North District",182,{2,0}},
    {L"何家营","HEJIAYING","Hejiaying",183,{2,0}},
    {L"常宁宫（西安财经大学）","CHANGNINGGONG","Changning Palace",184,{2,0}},
    {L"秦创原中心","QINCHUANGYUANZHONGXIN","Qinchuangyuan Center",185,{16,0}},
    {L"西咸大厦","XIXIAN DAXIA","Xixian Building",186,{16,0}},
    {L"复兴大道北","FUXINGDADAOBEI","Fuxing Avenue North",187,{16,0}},
    {L"西安国际足球中心","XI'ANGUOJIZUQIUZHONGXIN","Xi'an International Football Center",188,{16,0}},
    {L"细柳营","XILIUYING","Xiliu Camp",189,{16,0}},
    {L"沣东城市广场","FENGDONGCHENGSHIGUANGCHANG","Fengdong City Square",190,{16,0}},
    {L"诗经里","SHIJINGLI","Shijingli",191,{16,0}},
    {L"咸阳西站","XIANYANGXIZHAN","Xianyang West Railway Station",192,{1,0}},
    {L"宝泉路","BAOQUANLU","Baoquan Road",193,{1,0}},
    {L"中华西路","ZHONGHUAXILU","Zhonghua W. Road",194,{1,0}},
    {L"安谷","ANGU","Angu",195,{1,0}},
    {L"陈杨寨","CHENYANGZHAI","Chenyang Village",196,{1,0}},
    {L"白马河","BAIMAHE","Baima River",197,{1,0}},
    {L"陕西中医药大学","SHAANXIZHONGYIYAODAXUE","SNTCM",198,{1,0}},
    {L"月登阁","YUEDENGGE","Yuedeng Pavilion",199,{5,0}},
    {L"雁鸣湖","YANMINGHU","Yanming Lake",200,{5,0}},
    {L"西安东站","XI'ANDONGZHAN","Xi'an East Railway Station",201,{5,0}},
    {L"西安南站","XI'ANNANZHAN","Xi'an South Railway Station",202,{6,0}},
    {L"西电科大南校区·未来之瞳","XIDIANKEDANANXIAOQU·WEILAIZHITONG","XDU S. Campus·Future Vision",203,{6,0}},
    {L"井上村","JINGSHANGCUN","Jingshang Village",204,{10,8,0}},
    {L"帽珥冢","MAO'ERZHONG","Mao'er Graveyard",205,{10,0}},
    {L"团结村","TUANJIECUN","Tuanjie Village",206,{10,0}}, 
    {L"红旗厂","HONGQICHANG","Hongqi Factory",207,{10,0}},
    {L"景家堡","JINGJIABU","Jingjiabu",208,{10,0}},
    {L"未央湖","WEIYANGHU","Weiyang Lake",209,{10,0}},
    {L"西堡","XIBU","Xibu",210,{10,0}},
    {L"水流","SHUILIU","Shuiliu",211,{10,0}},
    {L"泾渭半岛","JINGWEIBANDAO","Jingwei Peninsula",212,{10,0}},
    {L"杨官寨","YANGGUANZHAI","Yangguan Village",213,{10,0}},
    {L"军庄","JUNZHUANG","Junzhuang",214,{10,0}},
    {L"崇皇","CHONGHUANG","Chonghuang",215,{10,0}},
    {L"榆楚","YUCHU","Yuchu",216,{10,0}},
    {L"鹿苑大道","LUYUANDADAO","Luyuan Avenue",217,{10,0}},
    {L"杏王","XINGWANG","Xingwang",218,{10,0}},
    {L"昭慧广场","ZHAOHUIGUANGCHANG","Zhaohui Square",219,{10,0}},
    {L"山门口","SHANMENKOU","Shanmenkou",220,{8,0}},
    {L"安化门","ANHUAMEN","Anhua Gate",221,{8,0}},
    {L"东仪路","DONGYILU","Dongyi Road",222,{8,0}},
    {L"大唐不夜城","DATANGBUYECHENG","Datang Everbright City",223,{8,0}},
    {L"寒窑","HANYAO","Hanyao",224,{8,0}},
    {L"新开门","XINKAIMEN","Xinkai Gate",225,{8,0}},
    {L"缪家寨","MIAOJIAZHAI","Miaojiazhai",226,{8,0}},
    {L"植物园","ZHIWUYUAN","Botanical Garden",227,{8,0}},
    {L"东等驾坡","DONGDENGJIAPO","E. Dengjia Slope",228,{8,0}},
    {L"西等驾坡","XIDENGJIAPO","W. Dengjia Slope",229,{8,0}},
    {L"韩森寨","HANSENZHAI","Hansen Village",230,{8,0}},
    {L"幸福林带北","XINGFULINDAI BEI","Happy Forest Belt North",231,{8,0}},
    {L"米家崖","MIJIAYA","Mijiaya",232,{8,0}},
    {L"北辰东路","BEICHEN DONGLU","Beichen E. Road",233,{8,0}}, 
    {L"市第三医院","SHIDI-SANYIYUAN","Xi'an Third Hospital",234,{8,0}},
    {L"霸城门","BACHENGMEN","Bacheng Gate",235,{8,0}},
    {L"大风阁","DAFENGGE","Dafengge",236,{8,0}},
    {L"红庙坡","HONGMIAOPO","Hongmiaopo",237,{8,0}},
    {L"景曜门","JINGYAOMEN","Jingyao Gate",238,{8,0}},
    {L"光化门","GUANGHUAMEN","Guanghua Gate",239,{8,0}},
    {L"白家口","BAIJIAKOU","Baijiakou",240,{8,0}},
    {L"土门","TUMEN","Tu Gate",241,{8,0}},
    {L"科技二路","KEJI 2 LU","Keji 2 Road",242,{8,0}},
    {L"木塔寺西","MUTASI WEST","Muta Temple W.",243,{8,0}},
    {L"青少年中心","QINGSHAONIANZHONGXIN","Youth Center",244,{2,8,0}},
    {L"八里村","BALICUN","Bali Village",245,{2,0}},
    {L"元鼎路","YUANDINGLU","Yuanding Road",246,{4,0}},
    {L"细柳","XILIU","Xiliu",247,{15,0}},
    {L"府君庙","FUJUNMIAO","Fujun Temple",248,{15,0}},
    {L"祝村西","ZHUCUNXI","Zhucun W.",249,{15,0}},
    {L"祝村","ZHUCUN","Zhucun",250,{15,0}},
    {L"郭杜","GUODU","Guodu",251,{15,0}},
    {L"樱花广场","YINGHUA GUANGCHANG","Cherry Blossom Square",252,{15,0}},
    {L"邮电大学","YOUDIAN DAXUE","XUPT",253,{15,0}},
    {L"长安广场","CHANG'AN GUANGCHANG","Chang'an Square",254,{15,0}},
    {L"皇子坡","HUANGZIPO","Huangzi Slope",255,{15,0}},
    {L"东兆余","DONGZHAOYU","Dongzhaoyu",256,{15,0}}
};

uint16_t alongStaions[][50] = {
    // 1 号线
    {192,193,194,195,196,197,198,90,91,92,93,18,19,20,21,22,23,24,25,26,10,27,28,29,30,31,32,33,34,35},
    // 2 号线
    {181,182,163,2,178,4,5,244,7,8,9,10,11,12,13,14,15,245,179,36,37,38,39,183,184},
    // 3 号线
    {40,41,42,43,44,45,46,47,48,49,50,51,30,52,53,54,55,56,57,15,58,59,60,61,62,63},
    // 4 号线
    {64,65,66,67,68,69,70,71,72,57,73,74,75,76,27,164,78,79,80,81,82,83,84,4,85,86,87,246,163},
    // 5 号线
    {103,104,105,106,107,108,109,110,111,112,113,114,115,116,117,118,119,120,121,122,123,124,13,125,74,126,127,55,128,129,130,199,200,201},
    // 6 号线
    {202,203,131,132,133,134,135,136,137,138,139,140,141,60,122,166,167,168,169,11,76,170,171,53,172,173,174,175,176,177,178,35},
    // 7 号线暂未获批
    {0},
    // 8 号线
    {220,221,222,180,223,71,224,225,226,227,130,228,229,173,230,31,231,232,48,233,204,81,234,244,235,236,237,238,239,240,23,241,120,61,242,243,139},
    // 9 号线
    {35,142,143,144,145,146,147,148,149,150,151,152,153,154,155},
    // 10 号线
    {204,205,206,207,157,208,209,210,211,212,213,214,215,216,217,218,219},
    // 11~13 号线暂未获批
    {0},{0},{0},
    // 14 号线
    {94,95,96,97,98,99,100,101,102,163,156,157,158,159,160,161,162},
    // 15 号线
    {247,248,249,250,133,251,252,253,254,38,255,67,256},
    // 16 号线
    {185,186,92,187,188,189,190,111,191},
    // 西户线
    // {116,165}
};

uint16_t stationsDistance[][50] = {
    // 举例：下面的“五路口——余家寨”有 5 个数字
    // 分别是五路口、西安站、含元殿、大明宫、大明宫北这 5 个站对其下一站的站距
    // 而大明宫北的下一站是余家寨
    // 同理，“西堡——杨官寨”有 3 个数字
    // 分别是西堡、水流、泾渭半岛这 3 个站对其下一站的站距
    // 而泾渭半岛的下一站是杨官寨
    // 1 号线
    {
        976,1626,2229,1563,1895,1043,1351,  /*三期段*/
        992,1424,1858,1785,                 /*二期段*/
        1043,1351,1044,1256,1850,           /*后卫寨~开远门*/
        1583,1000,1214,1224,                /*开远门~北大街*/
        1444,1032,915,962,1672,             /*北大街~万寿路*/
        1619,1371,1107,1427                 /*万寿路~纺织城*/
    },
    // 2 号线
    {
        1636,2320,                                      /*二期北段*/
        1610,1112,1264,1239,1351,1397,1460,1191,1255,   /*北客站~北大街*/
        989,1416,907,870,1062,1137,1611,                /*北大街~会展中心*/
        1714,1540,1212,1798,                            /*会展中心~韦曲南*/
        1735,1746                                       /*二期南段*/
    },
    // 3 号线
    {
        1396,1193,1264,2233,2166,       /*保税区——香湖湾*/
        1597,1574,1828,                 /*香湖湾——广泰门*/
        2007,1557,1477,976,878,1114,    /*广泰门——咸宁路*/
        798,1653,1784,1274,1514,        /*咸宁路——小寨*/
        1311,1634,1262,1761,1244,4311   /*小寨——鱼化寨*/
    },
    // 4 号线
    {
        1520,1169,1874,932,913,                     /*航天新城——航天大道*/
        1099,1869,1495,1820,1109,870,951,1071,1099, /*航天大道——五路口*/
        1062,1229,1007,1263,1006,                   /*五路口——余家寨*/
        1034,1028,1482,1206,987,1184,1301,902,1899  /*余家寨——北客站（北广场）*/
    },
    // 5 号线
    {
        1477,2076,911,984,1542,2717,897,2221,               /*二期地上段*/
        894,1044,1858,1403,2176,                            /*二期地下段*/
        818,1700,1804,1508,1500,1298,                       /*阿房宫南——西北工业大学*/
        1174,896,1130,901,687,1003,1580,979,1482,1403,1283, /*西北工业大学——马腾空*/
        1088,1171,1032                                      /*一期东段*/
    },
    // 6 号线
    {
        2596,1659,873,1029,             /*西安南站——郭杜西*/
        1206,1146,2194,1301,1301,1460,  /*郭杜西——省体育馆*/
        1039,1413,1030,1126,            /*省体育馆——西北工业大学*/
        910,1565,617,588,770,1205,1056, /*西北工业大学——长乐门*/
        1359,732,1630,839,              /*长乐门——万寿南路*/
        745,1022,1319,1230,805,1497     /*万寿南路——纺织城*/
    },
    // 7 号线暂未获批
    {0},
    // 8 号线
    {
        1371,790,1637,1710,1084,1231,904,1738,1124,1191,    /*山门口——植物园*/
        1350,1501,1087,875,1214,1305,2363,1066,1393,        /*植物园——北辰东路*/
        1855,915,1181,1309,1494,2520,1348,1270,             /*北辰东路——景曜门*/
        1097,1336,1197,1293,902,1742,1145,1468,1040,1524    /*景曜门——山门口*/
        // 8 号线的区间比别的线多一个区间，因为 8 号线是环线，所以最后的 1524 是最后一站省体育馆到山门口的站距
    },
    // 9 号线
    {
        2600,2020,1835,2267,2503,1960,2093,1474,1153,1154,1225,1625,1238,1259
    },
    // 10 号线
    {
        1379,1179,1578,2200,2077,2314,3189,     /*井上村——西堡*/
        2754,2906,1647,                         /*西堡——杨官寨*/
        2330,2203,2150,1849,1990,1780           /*杨官寨——昭慧广场*/
    },
    // 11~13 号线暂未获批
    {0},{0},{0},
    // 14 号线
    {
        3602,3110,1960,3676,3704,1981,4292,6603,2559,   /*机场段*/
        1123,3543,1218,2497,1833,1180,1211,1018         /*一期段*/
    },
    // 15 号线
    {
        1190,1228,1549,1012,1600,1443,2307,2289,1386,1732,1223,1933
    },
    // 16 号线
    {
        808,1742,1640,1548,1069,742,2714,1754
    },
    // 西户线
    // {5168+9422+6688+4343}
};
