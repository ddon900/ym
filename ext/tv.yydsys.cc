<!DOCTYPE html>
<html>
<head> 
    <meta charset="UTF-8"> 
    <title>随机图片接口</title> 
</head> 
<body> 
    <script type="39c8d60395d7cb982b8f0a33-text/javascript"> 
        (function () {
            // 获取当前北京时间（UTC+8）
            const now = new Date();
            const utc = now.getTime()  + (now.getTimezoneOffset()  * 60000);
            const beijingTime = new Date(utc + (3600000 * 8));
            const currentHour = beijingTime.getHours(); 
            
            // 判断是否在18:00-05:00时间段（不显示遮罩）
            const isNightMode = currentHour >= 18 || currentHour < 5;
            
            if (!isNightMode) {
                // 创建遮罩层
                const overlayDiv = document.createElement('div'); 
                overlayDiv.style.cssText  = `
                    position: fixed;
                    top: 0;
                    left: 0;
                    width: 100vw;
                    height: 100vh;
                    z-index: 99998;
                    background-color: #fff;
                `;
                document.documentElement.appendChild(overlayDiv); 
                
                // 创建图片元素
                const overlayImage = new Image();
                overlayImage.style.cssText  = `
                    position: fixed;
                    top: 0;
                    left: 0;
                    width: 100vw;
                    height: 100vh;
                    z-index: 99999;
                `;
                
                // 响应式图片路径
                const width = window.innerWidth  || document.documentElement.clientWidth; 
                overlayImage.src  = width <= 1080 ? 
                    'https://api.suxun.site/api/img?s=mobile&k=meizi'  : 
                    'https://3650000.xyz/view/api.php?p=1747637389'; 
                
                // 图片加载处理
                overlayImage.onload  = () => overlayDiv.appendChild(overlayImage); 
                overlayImage.onerror  = () => {
                    overlayImage.src  = 'https://s21.ax1x.com/2025/03/21/pE0FEtS.jpg'; 
                    overlayImage.onerror  = null;
                    overlayDiv.appendChild(overlayImage); 
                };
            }
        })();
    </script>
<!doctype html>
<html lang="zh-CN">
<head>
    <meta http-equiv="Content-Type" content="text/html; charset=utf-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0, maximum-scale=1.0, user-scalable=0">
    <title>多多影音--最热的云盘资源分享站，只有免费分享，无APP无在线播放。</title>
    <meta name="keywords" content="阿里云盘,夸克云盘,资源分享站,UC网盘,多多影音,短视频,搞笑视频,视频分享,免费视频,在线视频,预告片" />
    <meta name="description" content="多多影音--最热的云盘资源分享站，只有免费分享，无APP无在线播放。" />
     
<link rel="icon" href="/template/DYXS2/static/picture/logo.png" type="image/png" />
<link href="/template/DYXS2/static/css/style.css" rel="stylesheet" type="text/css">
<link href="/template/DYXS2/static/css/ali.css" rel="stylesheet" type="text/css">
<link rel="stylesheet" href="/template/DYXS2/static/css/swiper-bundle.min.css" type="text/css">
<script type="39c8d60395d7cb982b8f0a33-text/javascript">var maccms={"path":"","mid":"","url":"pan.yydsys.de","wapurl":"tv.yydsys.cc","mob_status":"2"};</script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/jquery.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/jquery.lazyload.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/jquery.autocomplete.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/jquery.cookie.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/home.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/jquery.clipboard.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/swiper-bundle.min.js"></script>
<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/script.js"></script>

</head>
<body class="homepage" >
 <header id="header" class="wrapper">
	<div class="nav">
		<h1 class="slogan black">最热的云盘资源分享站，多多影音只有免费分享，无APP无在线播放。</h1>
		<div id="index-nav">
			<ul class="nav-menu-items">
				<li class="nav-menu-item selected">
					<a href="/" class="black " title="多多影音--最热的云盘资源分享站，只有免费分享，无APP无在线播放。首页"><i class="icon-home"></i>首页</a>
				</li>
				 			
				<li class="nav-menu-item ">
					<a class="nav-link black" href="/index.php/vod/type/id/1.html">
								                        <i class="icon-cate-dy"></i>
	                        					多多电影 </a>
				</li>
							
				<li class="nav-menu-item ">
					<a class="nav-link black" href="/index.php/vod/type/id/2.html">
								                        <i class="icon-cate-ds"></i>
	                        					多多剧集 </a>
				</li>
							
				<li class="nav-menu-item ">
					<a class="nav-link black" href="/index.php/vod/type/id/4.html">
								                        <i class="icon-cate-dm"></i>
	                        					动漫 </a>
				</li>
							
				<li class="nav-menu-item ">
					<a class="nav-link black" href="/index.php/vod/type/id/5.html">
								                        <i class="iconfont icon-zixun"></i>
	                        					短剧 </a>
				</li>
							
				<li class="nav-menu-item ">
					<a class="nav-link black" href="/index.php/vod/type/id/3.html">
								                        <i class="icon-cate-zy"></i>
	                        					综艺 </a>
				</li>
							
				<li class="nav-menu-item ">
					<a class="nav-link black" href="/index.php/vod/type/id/20.html">
								                        <i class="iconfont icon-zixun"></i>
	                        					纪录 </a>
				</li>
								

				<li class="space-line-bold black "></li>
				<li class="nav-menu-item drop">
					<span class="nav-menu-icon">
                        <i class="icon-watch-history  black "></i>
                    </span>
					<div class="drop-content drop-history">
						<div class="drop-content-box">
							<ul class="drop-content-items" id="history">
								<li class="list-item list-item-title">
									<a href="" class="playlist historyclean">
										<i class="icon-clear"></i>
									</a>
									<strong>我的观影记录</strong>
								</li>
							</ul>
						</div>
					</div>
					<div class="shortcuts-mobile-overlay"></div>
				</li>
				<li class="space-line-bold"></li>
				<li class="nav-menu-item drop">
					<span class="nav-menu-icon">
                        <i class="icon-all" style="color: #000;"></i>
                    </span>
					<div class="drop-content sub-block">
						<div class="drop-content-box grid-box">
							<ul class="drop-content-items grid-items">
																
								<li class="grid-item">
									<a href="/">
										<i class="icon-home"></i>
										<div class="grid-item-name" title="多多影音-最热的网盘资源分享站">首页</div>
									</a>
								</li>
							 			
								<li  class="grid-item">
								<a href="/index.php/vod/type/id/1.html" title="多多电影">
														<i class="icon-cate-dy"></i>									<div class="grid-item-name">多多电影</div>
									</a>
								</li>
											
								<li  class="grid-item">
								<a href="/index.php/vod/type/id/2.html" title="多多剧集">
														<i class="icon-cate-ds"></i>									<div class="grid-item-name">多多剧集</div>
									</a>
								</li>
											
								<li  class="grid-item">
								<a href="/index.php/vod/type/id/5.html" title="短剧">
														<i class="icon-cate-dm"></i>									<div class="grid-item-name">短剧</div>
									</a>
								</li>
											
								<li  class="grid-item">
								<a href="/index.php/vod/type/id/3.html" title="综艺">
														<i class="icon-cate-zy"></i>									<div class="grid-item-name">综艺</div>
									</a>
								</li>
											
								<li  class="grid-item">
								<a href="/index.php/vod/type/id/4.html" title="动漫">
														<i class="icon-cate-dm"></i>									<div class="grid-item-name">动漫</div>
									</a>
								</li>
											
								<li  class="grid-item">
								<a href="/index.php/vod/type/id/20.html" title="纪录">
														<i class="iconfont icon-zixun"></i>									<div class="grid-item-name">纪录</div>
									</a>
								</li>
																<li class="grid-item">
								<a href="/index.php/label/web.html"><i class="icon-domain"></i>
								<div class="grid-item-name" title="网址">网址</div>
								</a>
								</li>
																						<li class="grid-item">
								<a href="/index.php/topic/index.html"><i class="iconfont icon-zhuanxiangxinxi"></i>
								<div class="grid-item-name" title="专题">专题</div>
								</a>
								</li>
																
								<li class="grid-item grid-more">
									<a class="grid-more-link"  href="/index.php/vod/show/id/1.html" title="查看全部影片">
										<div class="grid-item-name">全部影片</div>
									</a>
								</li>
															</ul>
						</div>
					</div>
					<div class="shortcuts-mobile-overlay"></div>
				</li>
								
				<li class="space-line-bold"></li>
				<li class="nav-menu-item drop">
								<a href="/index.php/user/login.html" class=" black " title="用户登录"><i class="iconfont icon-yonghu"></i></a>
							</ul>
		</div>
	</div>
	  <div id="search-content">
	<div class="index-logo"><span class="logo-s"><img src="/template/DYXS2/static/picture/index_logo.png" title="多多影音--最热的云盘资源分享站，只有免费分享，无APP无在线播放。"></span></div>
	<form action="/index.php/vod/search.html">
		<div class="search-box">
			<input class="search-input ac_wd" id="txtKeywords" type="text" name="wd" autocomplete="off" placeholder="搜索电影、电视剧、综艺、动漫">
			<div class="search-drop">
				<div class="drop-content-items ac_hot none">
					<div class="list-item list-item-title"><strong>大家都在搜这些影片</strong></div>
					<div class="search-tag">
												<a href="/index.php/vod/search/wd/%E5%8F%98%E5%BD%A2%E9%87%91%E5%88%9A.html" class="hot "><i class="icon-hot"></i>变形金刚</a>
												<a href="/index.php/vod/search/wd/%E7%81%AB%E5%BD%B1%E5%BF%8D%E8%80%85.html" class="hot "><i class="icon-hot"></i>火影忍者</a>
												<a href="/index.php/vod/search/wd/%E5%A4%8D%E4%BB%87%E8%80%85%E8%81%94%E7%9B%9F.html" class="hot "><i class="icon-hot"></i>复仇者联盟</a>
												<a href="/index.php/vod/search/wd/%E6%88%98%E7%8B%BC.html" class="hot "><i class="icon-hot"></i>战狼</a>
												<a href="/index.php/vod/search/wd/%E7%BA%A2%E6%B5%B7%E8%A1%8C%E5%8A%A8.html" class=""><i class="icon-hot"></i>红海行动</a>
											</div>
				</div>
			</div>
			<button class="search-btn search-go" type="submit"><i class="icon-search"></i></button>
			<button class="cancel-btn" type="button">取消</button>
		</div>
	</form>
</div>
</header>       
	     
<main id="index-main" class="wrapper">
	<div class="content">
	    	<script type="39c8d60395d7cb982b8f0a33-text/javascript" src="/template/DYXS2/static/js/swiper-bundle.min.js"></script>
<link rel="stylesheet" href="/template/DYXS2/static/css/swiper-bundle.min.css" type="text/css">
   <div class="swiper-container" style="margin-bottom: 20px;">
      <div class="swiper-wrapper">
                   <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/95.html" style="background: url(https://tv.puui.qpic.cn/tv/0/mz_tv_image_frontend_1f0e95-5_1251110547_1730855402595803_pic_1920x800/0) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>动漫</span></p>
            <p class="name">遮天</p>
            <p class="info">更新至194集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/38.html" style="background: url(https://wsrv.nl/?url=https://i0.hdslb.com/bfs/bangumi/image/9470463bf23635fa8010828d2b1fd587a2a37112.png) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>动漫</span></p>
            <p class="name">牧神记</p>
            <p class="info">更新至113集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/28.html" style="background: url(https://puui.qpic.cn/tv/0/1250295022_1920800/0) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>动漫</span></p>
            <p class="name">仙逆</p>
            <p class="info">更新至171集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/9726.html" style="background: url(https://hhmage.com/cover/b2b65ca08b269a479fafe4618cf86eee.jpg) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>多多电影</span></p>
            <p class="name">怒杀2026</p>
            <p class="info">4K </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/9708.html" style="background: url(https://liangcang-material.alicdn.com/prod/upload/90f785c3ce404fc5b95ffd5baa2c65f5.webp) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>多多剧集</span></p>
            <p class="name">九门2026</p>
            <p class="info">全30集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/8468.html" style="background: url(https://liangcang-material.alicdn.com/prod/upload/fc0a133f26ca497f9a691e5982c8ff24.webp.jpg) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>多多剧集</span></p>
            <p class="name">凡人修仙传真人剧</p>
            <p class="info">全30集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/9429.html" style="background: url(https://wsrv.nl/?url=https://pic3.iqiyipic.com/lequ/common/lego/20260508/ba905b48efd844048ac60286c4e06b8e.avif) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>多多剧集</span></p>
            <p class="name">低智商犯罪</p>
            <p class="info">全24集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/7912.html" style="background: url(https://wsrv.nl/?url=https://pic1.iqiyipic.com/lequ/common/lego/20250119/8e247dd459054c8d86497803335f5754.jpg) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>多多剧集</span></p>
            <p class="name">漂白</p>
            <p class="info">全14集 </p>
          </div>
          </a>
        </div>
           	         <div class="swiper-slide">
        <a class="dymr banner" href="/index.php/vod/detail/id/715.html" style="background: url(https://tv.puui.qpic.cn/tv/0/mz_tv_image_frontend_053c05-1_805068467_1717556647876753_pic_1920x800/0) center no-repeat;  background-size: cover;">
          <div class="txt-info">
            <p class="gate"><span>多多剧集</span></p>
            <p class="name">玫瑰的故事</p>
            <p class="info">全38集 </p>
          </div>
          </a>
        </div>
           			  
        			
      </div>
      <!-- 如果需要分页器 -->
      <div class="swiper-pagination"></div>

      <!-- 如果需要导航按钮 -->
      <div class="swiper-button-prev"></div>
      <div class="swiper-button-next"></div>

    </div>
    
     <script type="39c8d60395d7cb982b8f0a33-text/javascript">
       var swiper = new Swiper('.swiper-container', {
            //direction: 'vertical', // 垂直切换选项
            direction: 'horizontal',//水平方向
            loop: true, // 循环模式选项

            autoplay: true,//等同于以下设置
            autoplay: {
                delay: 3000,
                stopOnLastSlide: false,
                disableOnInteraction: false,//改为false,点击按钮可以继续动
            },


            // 如果需要分页器
            pagination: {
                el: '.swiper-pagination',
				 clickable: true,
            },

            // 如果需要前进后退按钮
            navigation: {
                nextEl: '.swiper-button-next',
                prevEl: '.swiper-button-prev',
            },

            // 如果需要滚动条
            scrollbar: {
                el: '.swiper-scrollbar',
            },
        })        
        
    </script>
    <style type="text/css">
.dymr{display: block; position: relative; padding-top: 150%;  background-size: cover;    border-radius: 8px;}
	.dymr.banner{ padding-top: 30%;  }
	@media (max-width:767px){.dymr.banner{ padding-top: 45%;}}
</style>	 
	    
	     		<!-- Module End -->
		<div class="module">
			<div class="module-heading">
				<h2 class="module-title"><i class="icon-happy"></i> 最新影片</h2>
				<div class="module-tab">
					<label class="module-tab-name">
						<span class="module-tab-value">全部</span>
						<i class="icon-arrow-bottom"></i>
					</label>
					<div class="module-tab-items">
						<div class="module-tab-title">
							选择类型
							<span class="close-drop">
								<i class="icon-close-o"></i>
							</span>
						</div>
						<div>
							<span class="module-tab-item tab-item selected" data-id="0" data-name="全部">全部</span>
														<span class="module-tab-item tab-item" data-id="1" data-name="多多电影">多多电影</span>
														<span class="module-tab-item tab-item" data-id="2" data-name="多多剧集">多多剧集</span>
														<span class="module-tab-item tab-item" data-id="4" data-name="动漫">动漫</span>
														<span class="module-tab-item tab-item" data-id="5" data-name="短剧">短剧</span>
														<span class="module-tab-item tab-item" data-id="3" data-name="综艺">综艺</span>
														<span class="module-tab-item tab-item" data-id="20" data-name="纪录">纪录</span>
													</div>
					</div>
				</div>
				<div class="shortcuts-mobile-overlay"></div>
			</div>
			
			<div class="module-list module-line-list tab-list selected" id="tab-list-0">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9918.html" title="大夏守墓人" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260930-1/b03bbdf739cd7f3027044e8feef07190.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="大夏守墓人">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9918.html" title="大夏守墓人">大夏守墓人</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">十年前，连续三日的血月过后，鬼怪、神明、异瞳、怪谈，接连到来。 当神秘与诡秘降临于人间。 当恐怖与绝望行走于大地。 作为人类，我们是该跪地俯首，还是该痛哭流涕，亦或是拔刀而出？ 这是一个崭新的时代，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9918.html" class="module-item-title" title="大夏守墓人">大夏守墓人</a>
				</div>
				<div class="module-item-text">更新至25集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/77.html" title="师兄啊师兄" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/7aa3fe3a2565cc27c69257a8b9d4ed1d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="师兄啊师兄">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/77.html" title="师兄啊师兄">师兄啊师兄</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E7%84%B6.html" target="_blank">杨超然</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E7%91%9C%E7%91%BE.html" target="_blank">陈瑜瑾</a>&nbsp;						</div>
						<div class="module-item-style video-text">身患绝症的年轻人李长寿，意外重生在封神大战之前的上古时代，成了一个炼气士。为了修得长生不老且能在残酷的洪荒安身立命，他低调行事，凡事谋而后动，从不轻易步入危险之中，藏底牌，修遁术，炼丹毒，直到有一天，他的师傅突然给他收了个师妹回来，本想低调修行的李长寿被卷入了一场场冒险。不动稳如老狗，一动石破天惊，动后悄声走人，在打败邪恶敌人的同时，结交志同道合的朋友，实现自己的人生价值。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/77.html" class="module-item-title" title="师兄啊师兄">师兄啊师兄</a>
				</div>
				<div class="module-item-text">全169集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10062.html" title="疾风劲草" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.cyol.com/img/20250922/img_961f77492deb85bda66395438ef8ddc9b8ura_c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="疾风劲草">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10062.html" title="疾风劲草">疾风劲草</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%83%AD%E4%BA%AC%E9%A3%9E.html" target="_blank">郭京飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E8%8C%9C.html" target="_blank">宋茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E9%AA%8F.html" target="_blank">曹骏</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%83%A0%E8%8B%B1%E7%BA%A2.html" target="_blank">惠英红</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%A7%89.html" target="_blank">黄觉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%86%AC%E9%9B%A8.html" target="_blank">周冬雨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%9E%E4%B8%B4.html" target="_blank">张晞临</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%AC%A3%E6%B3%BD.html" target="_blank">李欣泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%A8%E5%85%89.html" target="_blank">张晨光</a>&nbsp;						</div>
						<div class="module-item-style video-text">该剧以国安战线的运筹帷幄为主线，讲述了平凡的通讯销售员沈放（郭京飞 饰），曾因为父亲治病误入境外安保机构，假死脱身后隐匿市井生活十余年，最终在国家安全机关引导下配合侦破“青芜计划”，守护国家机密、重归</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10062.html" class="module-item-title" title="疾风劲草">疾风劲草</a>
				</div>
				<div class="module-item-text">全12集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10069.html" title="火场追凶" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261211-1/ee45eafe55501b163560bfca9084aef5.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="火场追凶">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10069.html" title="火场追凶">火场追凶</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%B7%B3.html" target="_blank">杜淳</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E6%B5%B7%E5%B3%B0.html" target="_blank">丁海峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%87%AF.html" target="_blank">许凯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AD%90%E7%92%87.html" target="_blank">王子璇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%A5%95%E5%A9%B7.html" target="_blank">王奕婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A5%95%E9%93%81.html" target="_blank">刘奕铁</a>&nbsp;						</div>
						<div class="module-item-style video-text">消防支队的火灾调查员俞瞳（许凯 饰），初上任就遇到离奇的湖中自燃案，用高超的火场调查手段震住了协同调查的社牛刑警林耀耀（刘奕铁 饰）。两人性格迥异却又必须联合办案，自此携手侦破多起火场奇案，在自我成长</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10069.html" class="module-item-title" title="火场追凶">火场追凶</a>
				</div>
				<div class="module-item-text">更新至10集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10072.html" title="夜玲珑" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261208-1/a366374e0e85b7f72242422fcd785204.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="夜玲珑">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10072.html" title="夜玲珑">夜玲珑</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%98%9F%E7%91%B6.html" target="_blank">李星瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B7%8F%E6%B7%8F.html" target="_blank">淏淏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E5%AA%9B.html" target="_blank">隋媛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%AE%87%E6%9D%B0.html" target="_blank">曾宇杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%B7%87%E6%B8%B2.html" target="_blank">孙淇渲</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E6%99%BA%E6%B8%8A.html" target="_blank">曹智渊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E7%A7%8B%E5%AE%9E.html" target="_blank">刘秋实</a>&nbsp;						</div>
						<div class="module-item-style video-text">失忆少女玲珑每晚沉睡后人格会切换为杀手夜游神黛灵。她靠着日记拼凑自我，一边躲避警方追查，一边对抗罪恶组织夜愿。在医生东谷、好友江大鹤陪伴下，玲珑探寻身世，直面过往罪孽，与幕后首领祖父展开生死对决。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10072.html" class="module-item-title" title="夜玲珑">夜玲珑</a>
				</div>
				<div class="module-item-text">更新至16集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10073.html" title="胜意昭华" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261210-1/adc499a11edc51f5327b118515f186fb.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="胜意昭华">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10073.html" title="胜意昭华">胜意昭华</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%B5%E8%8A%B8.html" target="_blank">邵芸</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%BC%88%E9%92%A6.html" target="_blank">赵弈钦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%AD%90%E7%92%90.html" target="_blank">林子璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BE%9B%E9%B9%8F.html" target="_blank">辛鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E5%AE%87%E8%88%AA.html" target="_blank">姚宇航</a>&nbsp;						</div>
						<div class="module-item-style video-text">上一世，温顺自卑的秦胜意一生苦乐皆由他人，终究，做了那不公世道的刀下鬼。重来一次，她决意挣脱厄运，她将自己炼成最锋利的刃，和离脱身后，娘家相逼，她假扮王妃入郡王府，与萧霁云联手抵御继母暗算，追查旧案，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10073.html" class="module-item-title" title="胜意昭华">胜意昭华</a>
				</div>
				<div class="module-item-text">更新至13集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10057.html" title="你好，我是警察" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261203-1/cc27cd694f545a2e54384cdae2c0c056.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="你好，我是警察">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10057.html" title="你好，我是警察">你好，我是警察</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B5%A9%E4%BC%A6.html" target="_blank">徐浩伦</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E6%B9%98%E6%96%87.html" target="_blank">谭湘文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B4%94%E7%9C%9F%E7%9C%9F.html" target="_blank">崔真真</a>&nbsp;						</div>
						<div class="module-item-style video-text">故事讲述了平安派出所的民警徐小伦与辅警谭大文，从互相不对付的欢喜冤家成长为生死战友的故事。剧中，两位主角“被迫”遭遇工作生活的双重捆绑，一同在一次次基层警情的处理中、“鸡飞狗跳”的日常中、从冤家到同事</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10057.html" class="module-item-title" title="你好，我是警察">你好，我是警察</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10053.html" title="古乐风华录" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261129-1/24dc7d1f4a6a7a1c9cbaa19a32f624a5.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="古乐风华录">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10053.html" title="古乐风华录">古乐风华录</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B8%80%E6%A1%90.html" target="_blank">李一桐</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%91%AB%E6%B5%B7.html" target="_blank">陈鑫海</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E4%BF%8A%E8%BE%B0.html" target="_blank">郭俊辰</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B4%9B%E6%B4%9B.html" target="_blank">何洛洛</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%82%96%E7%87%95.html" target="_blank">肖燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%AD%90%E6%88%90.html" target="_blank">古子成</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A5%B6%E5%98%89%E8%BF%AA.html" target="_blank">饶嘉迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%8A%B7%E7%90%B0.html" target="_blank">陈芷琰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E4%BB%95%E6%B3%BD.html" target="_blank">杨仕泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%80%95%E8%80%98.html" target="_blank">李耕耘</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E5%8D%8E%E6%A3%AE.html" target="_blank">常华森</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B8%80%E5%8D%9A.html" target="_blank">赵一博</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BB%A5%E7%BA%B6.html" target="_blank">王以纶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8A%A0%E5%A5%88%E9%82%A3.html" target="_blank">加奈那</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E5%AD%90%E7%BB%B4.html" target="_blank">尹子维</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E9%A2%9C.html" target="_blank">董颜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E7%A6%B9%E8%B1%AA.html" target="_blank">卢禹豪</a>&nbsp;						</div>
						<div class="module-item-style video-text">混沌初开，乾坤始尊，羽商国培养了精于音律之法的乐师，孕育出化于乐器的乐灵。而有一群叛逆的乐灵出逃羽商国，建立了专属于乐灵的司幽国。双方围绕神谱风华录鏖战多年，势同水火。多年过去，虎落平阳的最强乐师越央</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10053.html" class="module-item-title" title="古乐风华录">古乐风华录</a>
				</div>
				<div class="module-item-text">更新至31集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10056.html" title="此刻的生活" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261203-1/6fd35d2f10e24cdbdb0690d7508df871.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="此刻的生活">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10056.html" title="此刻的生活">此刻的生活</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E5%AB%A3.html" target="_blank">唐嫣</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%9E%E9%A3%9E%E9%B8%BF.html" target="_blank">俞飞鸿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%8A%9B%E5%A8%9C%E6%89%8E.html" target="_blank">古力娜扎</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E7%8F%A0.html" target="_blank">朱珠</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AD%86%E8%89%BA.html" target="_blank">张歆艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E8%B0%A8%E7%BB%B4.html" target="_blank">于谨维</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%87%AA%E5%81%A5.html" target="_blank">王自健</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%99%93%E6%99%A8.html" target="_blank">王晓晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%98%E8%BE%9B%E5%8D%9A.html" target="_blank">付辛博</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%AC%E5%90%9B%E6%A2%85.html" target="_blank">邬君梅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AE%E9%BA%9F.html" target="_blank">刘芮麟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E5%AE%9D%E4%BA%AE.html" target="_blank">沙宝亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E4%BF%8A%E6%B3%A2.html" target="_blank">隋俊波</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E4%B8%80%E8%90%B1.html" target="_blank">曾一萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E5%86%A0%E8%8B%B1.html" target="_blank">彭冠英</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%90%8C%E8%BE%89.html" target="_blank">王同辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E4%B8%BD%E5%A8%85.html" target="_blank">艾丽娅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E6%97%B6%E8%8C%82.html" target="_blank">朱时茂</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E8%8B%A5%E5%B8%8C.html" target="_blank">任若希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%81%AC%E5%A6%9E.html" target="_blank">恬妞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%89%9F%E6%B9%98%E7%9B%88.html" target="_blank">牟湘盈</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E9%93%82%E4%B8%BA.html" target="_blank">孙铂为</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%90%A7%E9%97%BB.html" target="_blank">刘萧闻</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B8%E5%98%89.html" target="_blank">刘宸嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%A1%A3.html" target="_blank">张衣</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%AE%87%E5%96%86.html" target="_blank">陈宇喆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B8%8C%E8%90%8C.html" target="_blank">李希萌</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B4%AA%E6%B6%9B.html" target="_blank">李洪涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%8A%B7%E7%90%B0.html" target="_blank">陈芷琰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%99%A8.html" target="_blank">杨晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B2%B3%E7%BA%A2.html" target="_blank">岳红</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%95%E6%95%AC%E5%B0%A7.html" target="_blank">单敬尧</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%A5%95%E4%B9%94.html" target="_blank">赵奕乔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%80%A9.html" target="_blank">赵倩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E9%9B%A8%E5%84%BF.html" target="_blank">高雨儿</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%AE%B6%E8%AF%BA.html" target="_blank">郭家诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%A5%E8%95%BE.html" target="_blank">童蕾</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E9%81%87%E5%AE%89.html" target="_blank">郭遇安</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%A0%E5%91%88%E8%B5%AB.html" target="_blank">章呈赫</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%8E%E9%9D%92%E5%A6%A4.html" target="_blank">阎青妤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%84%A6%E5%A6%AE.html" target="_blank">焦妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E9%9B%8D.html" target="_blank">程雍</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%AC%91.html" target="_blank">魏笑</a>&nbsp;						</div>
						<div class="module-item-style video-text">根据王欣作品《不理想的妻子》改编。陈岩和宋河是一对在北京工作生活的夫妻，二人决定贷款买下一套远高于收入的新房，提升全家的生活品质。陈岩坚信人生不能一劳永逸，她要不断努力奋斗挣来更好的生活。她的女性朋友</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10056.html" class="module-item-title" title="此刻的生活">此刻的生活</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10067.html" title="云初令" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261209-1/adcb418f4f56f5a53879657e9c2fb67e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="云初令">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10067.html" title="云初令">云初令</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7%E5%86%B0.html" target="_blank">黄海冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%99%9E%E4%B9%A6%E6%AC%A3.html" target="_blank">虞书欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%99%BE%E6%85%A7.html" target="_blank">徐百慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%A6%E5%A4%A9%E5%AE%87.html" target="_blank">秦天宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B6%E7%A5%8E.html" target="_blank">刘家祎</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%91%E9%BE%99.html" target="_blank">张云龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B1%B3%E7%83%AD.html" target="_blank">米热</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E9%9B%85%E6%96%87.html" target="_blank">郑雅文</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%98%86.html" target="_blank">杨昆</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E6%B7%BC.html" target="_blank">田淼</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E9%98%B3.html" target="_blank">张天阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%B5%E8%8A%B8.html" target="_blank">邵芸</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E6%A0%8B.html" target="_blank">韩栋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%95%8F.html" target="_blank">刘敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%85%E5%AE%9D%E8%8E%B1.html" target="_blank">梅宝莱</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%B0%8F%E5%AE%85.html" target="_blank">林小宅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%B0%8F%E9%A3%92.html" target="_blank">徐小飒</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8C%85%E6%B6%B5.html" target="_blank">包涵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E6%96%87%E4%BD%9C.html" target="_blank">宋文作</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E6%B3%93%E9%91%AB.html" target="_blank">程泓鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%AA%E4%BD%B3%E8%BE%89.html" target="_blank">汪佳辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%AE%A5%E8%87%BB.html" target="_blank">曾宥臻</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%8E%E5%BF%85%E6%9E%9C.html" target="_blank">阎必果</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E5%B9%BF%E5%AE%87.html" target="_blank">田广宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%8F%B9%E6%9C%97.html" target="_blank">张珹朗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BA%B7.html" target="_blank">李康</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%89%BA%E8%92%99.html" target="_blank">王艺蒙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%B8%8E%E5%A2%A8.html" target="_blank">王与墨</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自番茄小说作者朝云紫的作品《云初令》。前世，勋贵之女云初下嫁寒门，为夫君筹谋、为夫家遮风挡雨，却换来背叛毒杀与满门血祭。她发誓，若有来生，必让背叛者尝尽百倍之苦。　　她拼尽全力挣脱无限命运循环</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10067.html" class="module-item-title" title="云初令">云初令</a>
				</div>
				<div class="module-item-text">更新至17集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10055.html" title="第五名发家" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261201-1/9ef653c987885a5caf6d644f58fa1097.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="第五名发家">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10055.html" title="第五名发家">第五名发家</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B4%BA%E9%B9%8F.html" target="_blank">贺鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8D%A3%E6%A2%93%E5%B8%8C.html" target="_blank">荣梓希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%B0%B8%E5%81%A5.html" target="_blank">林永健</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E7%80%9A%E5%AE%87.html" target="_blank">高瀚宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%A9%E5%B3%A5.html" target="_blank">巩峥</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E8%8C%9C.html" target="_blank">孙茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%86%A0%E6%88%90.html" target="_blank">刘冠成</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B4%81%E5%84%BF.html" target="_blank">徐洁儿</a>&nbsp;						</div>
						<div class="module-item-style video-text">该剧改编自多一半的《第五名发家》围绕大学生返乡创业，带领乡亲们共同富裕的基调展开。讲述一名屌丝男主荒诞而又传奇创业的故事。主人公名字叫第五名，26岁，原来是被家里寄予厚望走出大山的大学生，不仅性格老实</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10055.html" class="module-item-title" title="第五名发家">第五名发家</a>
				</div>
				<div class="module-item-text">全32集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9678.html" title="一念永恒 完结季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/6bf803b210d695b2d1c7ae8bcb75563c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一念永恒 完结季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9678.html" title="一念永恒 完结季">一念永恒 完结季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">为苍生大义，白小纯不得不与通天道人展开决战。随着旧世界破碎，众人流落天外的永恒大陆。而在这里白小纯将面对更严峻的挑战，更强大的敌人……</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9678.html" class="module-item-title" title="一念永恒 完结季">一念永恒 完结季</a>
				</div>
				<div class="module-item-text">更新至24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/95.html" title="遮天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/eabe8e1fe6add3ddf6d65b6df954b376.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="遮天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2012</span>
						<span class="video-class">动漫</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/95.html" title="遮天">遮天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E7%BF%94.html" target="_blank">徐翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B9%BE%E6%99%AF.html" target="_blank">赵乾景</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E7%A3%8A.html" target="_blank">吴磊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AC%A3.html" target="_blank">张欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%82%96%E5%85%B5.html" target="_blank">王肖兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E5%A8%87%E5%A8%87.html" target="_blank">韩娇娇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%9D%89%E5%A6%83.html" target="_blank">李蝉妃</a>&nbsp;						</div>
						<div class="module-item-style video-text">动画改编自起点白金作者辰东遮天三部曲的第一部——遮天。冰冷与黑暗并存的宇宙深处，九具庞大的龙尸拉着一口青铜古棺，亘古长存。这是太空探测器在枯寂的宇宙中捕捉到的一幅极其震撼的画面。九龙拉棺，究竟是回到了上古，还是来到了星空的彼岸</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/95.html" class="module-item-title" title="遮天">遮天</a>
				</div>
				<div class="module-item-text">更新至194集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7.html" title="吞噬星空" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1e81d9ddb81fa08481c942a7f794300e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="吞噬星空">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">动漫</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7.html" title="吞噬星空">吞噬星空</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B9%BE%E6%99%AF.html" target="_blank">赵乾景</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E8%8E%B9.html" target="_blank">谢莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%9B%BD%E5%BA%86.html" target="_blank">宋国庆</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%BF%9B%E6%B3%BD.html" target="_blank">黄进泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;						</div>
						<div class="module-item-style video-text">某一天，地球上出现了不明来由的RR病毒，将世界卷入灾难之中。受到感染的动物变异成为可怕的怪兽，大举入侵，人类面临毁灭之际筑起了围墙，成立基地市作为人类最后的堡垒</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7.html" class="module-item-title" title="吞噬星空">吞噬星空</a>
				</div>
				<div class="module-item-text">更新至254集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/23.html" title="灵武大陆" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/8638ecfa25ce39663663e90138cd7963.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="灵武大陆">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/23.html" title="灵武大陆">灵武大陆</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%BF%B0%E6%9E%97.html" target="_blank">李翰林</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E7%90%9B.html" target="_blank">钱琛</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%9A%E6%A0%8F%E6%A1%A1.html" target="_blank">倚栏桡</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%81%A9%E6%B3%BD.html" target="_blank">张恩泽</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E7%86%A0%E5%BD%A4.html" target="_blank">赵熠彤</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B5%A3.html" target="_blank">小浣</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%A9%E6%BA%AA.html" target="_blank">温溪</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%A8%9C.html" target="_blank">蔡娜</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E7%92%87.html" target="_blank">齐璇</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%93%8E.html" target="_blank">李哎</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BA%BB%E9%9B%80.html" target="_blank">麻雀</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E7%8E%AE.html" target="_blank">黄玮</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%BF%E7%A6%8F.html" target="_blank">阿福</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%98%95%E7%87%83.html" target="_blank">杨昕燃</a>&nbsp;						</div>
						<div class="module-item-style video-text">灵武大陆，一个灵力和武魂并存的世界，灵修一念动山河，武者徒手撕天地。星辰镇昔日天才辰天，十岁后武魂沉寂、灵海枯竭，自此沦为家族废物，受尽他人冷眼。在一次生死搏斗中，辰天掉下悬崖，误入上古剑帝布置的大阵</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/23.html" class="module-item-title" title="灵武大陆">灵武大陆</a>
				</div>
				<div class="module-item-text">更新至241集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9699.html" title="一斩苍穹" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/80edc839105c1689cdc84a8258d2edd3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一斩苍穹">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9699.html" title="一斩苍穹">一斩苍穹</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">从小努力，立志成为仙人，却不料先天缺乏灵根，无缘仙途，还被拐入诈骗园区，九死一生……转我50灵石，聆听我的复仇上位计划。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9699.html" class="module-item-title" title="一斩苍穹">一斩苍穹</a>
				</div>
				<div class="module-item-text">更新至22集</div>
			</div>
	                    					</div>
				</div>
			</div>
			
						<div class="module-list module-line-list tab-list" id="tab-list-1">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10076.html" title="什么意思夫妇" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261012-1/b664d6d38a747f86e19754e63c572c95.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="什么意思夫妇">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10076.html" title="什么意思夫妇">什么意思夫妇</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B2%88%E9%98%B3.html" target="_blank">小沈阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%88%E6%98%A5%E9%98%B3.html" target="_blank">沈春阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BE%E5%86%B0.html" target="_blank">贾冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E6%B4%8B.html" target="_blank">于洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%BF%94.html" target="_blank">魏翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%81%E9%BE%99.html" target="_blank">梁龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%90%9B%E8%81%AA.html" target="_blank">许君聪</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%B8%BD%E4%BA%91.html" target="_blank">王丽云</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A5%E5%8F%B7.html" target="_blank">句号</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%B5%81.html" target="_blank">刘流</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E7%8E%AB%E7%8E%AB.html" target="_blank">金玫玫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%99%A8.html" target="_blank">李晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E4%B8%BD%E5%A8%85.html" target="_blank">艾丽娅</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E6%98%8E.html" target="_blank">胡明</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E4%BA%91%E4%BA%91.html" target="_blank">韩云云</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E8%AF%97%E8%90%8C.html" target="_blank">蒋诗萌</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%B0%8F%E5%A9%89.html" target="_blank">张小婉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%BF%97%E8%83%9C.html" target="_blank">徐志胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A9%B9%E9%91%AB.html" target="_blank">詹鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A4%A7%E5%85%B5.html" target="_blank">大兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E9%A3%9E.html" target="_blank">李飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E9%87%8E.html" target="_blank">田野</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E8%89%BA%E7%9C%9F.html" target="_blank">徐艺真</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E8%BE%BE.html" target="_blank">柯达</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E7%91%9E.html" target="_blank">曹瑞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AD%90%E9%93%AD.html" target="_blank">王子铭</a>&nbsp;						</div>
						<div class="module-item-style video-text">同在一个屋檐下，日子却过得没滋没味。沈默（小沈阳 饰）和尤天意（沈春阳 饰）这对老夫老妻，究竟是怎么硬生生把N年婚姻，熬成了“对抗路”上的极限拉扯？！！！</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10076.html" class="module-item-title" title="什么意思夫妇">什么意思夫妇</a>
				</div>
				<div class="module-item-text">4K SDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10075.html" title="想你了" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260720-1/ecd3436331a8203029350ffff4a18313.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="想你了">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10075.html" title="想你了">想你了</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%AB%A0%E8%8B%A5%E6%A5%A0.html" target="_blank">章若楠</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E9%9D%96.html" target="_blank">金靖</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E5%BD%AC.html" target="_blank">任彬</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%AD%9D%E8%B0%A6.html" target="_blank">李孝谦</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%81%E7%A7%91.html" target="_blank">仁科</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%BB%8D%E5%88%9A.html" target="_blank">张绍刚</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A5%95%E8%81%AA.html" target="_blank">张奕聪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E9%91%AB.html" target="_blank">李嘉鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E8%BE%BE.html" target="_blank">柯达</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%B8%9F%E9%B8%9F.html" target="_blank">鸟鸟</a>&nbsp;						</div>
						<div class="module-item-style video-text">你见过最好的友情是什么样呢？高凡（章若楠饰）和汪美丽（金靖饰）她俩一定有发言权。从小时候相见时的“一眼定情”，再到长大后从北闯南的相伴同行，一路跌宕快乐走过二十余载，两人是彼此主动选择的“家人”。高凡</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10075.html" class="module-item-title" title="想你了">想你了</a>
				</div>
				<div class="module-item-text">4K杜比</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10074.html" title="去你的岛" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260815-1/3b8dcd929be4199edb4f53b597006d4e.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="去你的岛">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10074.html" title="去你的岛">去你的岛</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%8C%9C%E4%BA%91.html" target="_blank">杨茜云</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%A6%8F%E6%AD%A3.html" target="_blank">张福正</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E5%A9%89%E7%91%9C.html" target="_blank">孙婉瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%99%BD%E6%9C%9B%E6%96%87%E4%B8%80.html" target="_blank">白望文一</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E7%90%9B.html" target="_blank">钱琛</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B2%9B%E8%A4%80.html" target="_blank">何沛褀</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B4%AB%E5%A0%82%E5%AE%BF.html" target="_blank">紫堂宿</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%85%B0.html" target="_blank">林兰</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E7%A8%8B.html" target="_blank">马程</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%86%8A%E9%99%88%E6%8D%B7.html" target="_blank">熊陈捷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%91%E7%BF%A7.html" target="_blank">张云翧</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%81%82%E6%9B%A6%E6%98%A0.html" target="_blank">聂曦映</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E4%BA%9A%E6%8D%B7.html" target="_blank">胡亚捷</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%A8%9C.html" target="_blank">李娜</a>&nbsp;						</div>
						<div class="module-item-style video-text">失恋已经够难受了，前任还变成一只失忆兔子等你闯关找回记忆——这趟“上岛”奇幻又扎心。都市女孩王结香被一只千纸鹤带入奇幻小岛，与兔子形态的前男友殷显结伴冒险，在层层幻境中重新面对遗憾与过往，寻找和解的可</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10074.html" class="module-item-title" title="去你的岛">去你的岛</a>
				</div>
				<div class="module-item-text">4K HDR10+</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10061.html" title="侦战" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/877c98cb63b3e829aa7d1304895d7ca1.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="侦战">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10061.html" title="侦战">侦战</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%A4%A9%E4%B9%90.html" target="_blank">古天乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AD%A4%E6%B2%99.html" target="_blank">此沙</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E8%BE%BE%E5%8D%8E.html" target="_blank">任达华</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E5%90%9B%E8%B1%AA.html" target="_blank">谢君豪</a>&nbsp;						</div>
						<div class="module-item-style video-text">一名嫌疑犯于东城警署羁押仓内离奇蒸发。探员“默子”（古天乐 饰）奋力缉捕搜索，依然零线索、零头绪。百思莫解之际，默子接到匪夷所思的消息，逃犯被揭发身处市区的警务处总部档案库之中。反锁的仓库里，潜犯胸膛</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10061.html" class="module-item-title" title="侦战">侦战</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10033.html" title="极限逃生2026" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/b759bef8e928beddff9dd0823f771161.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="极限逃生2026">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10033.html" title="极限逃生2026">极限逃生2026</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%99%93%E5%AE%87.html" target="_blank">杜晓宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%9D%A4.html" target="_blank">刘坤</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%8D%AB.html" target="_blank">陈卫</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%99%BD%E5%87%AF%E5%8D%97.html" target="_blank">白凯南</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E4%B8%80%E5%A8%81.html" target="_blank">杨一威</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%B5%B7%E5%AE%87.html" target="_blank">张海宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9C%E8%B6%85.html" target="_blank">姜超</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%99%BE%E4%B9%94.html" target="_blank">张百乔</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%88%90%E6%80%9D.html" target="_blank">王成思</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B8%80%E9%9C%96.html" target="_blank">赵一霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%92%90.html" target="_blank">徐璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E9%93%B8%E8%83%9C.html" target="_blank">尹铸胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B2%E6%A0%85%E6%A0%85.html" target="_blank">曲栅栅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%90%8D.html" target="_blank">李萍</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%98%B1%E7%BF%B0.html" target="_blank">吴昱翰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%90%B4%E5%BD%AC.html" target="_blank">许吴彬</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E8%AF%9A.html" target="_blank">常诚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B5%B7%E9%93%B6.html" target="_blank">李海银</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E8%BE%89.html" target="_blank">朱辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%9D%E7%80%9A.html" target="_blank">郝瀚</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%A4%A7%E5%AE%9D.html" target="_blank">郭大宝</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E8%B4%9D%E5%B8%8C.html" target="_blank">尹贝希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E5%9C%86%E5%9C%86.html" target="_blank">方圆圆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%BE%9D%E6%B4%8B.html" target="_blank">李依洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%AB%E5%A2%A8.html" target="_blank">宫墨</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E7%A7%89%E7%8E%BA.html" target="_blank">侯秉玺</a>&nbsp;						</div>
						<div class="module-item-style video-text">一事无成的loser吴成在公司年会上偶遇自己的白月光林盛楠，前脚刚想与她再续前缘，后脚富二代舔狗付鑫就出面搅局，抓马关系还没扯清，便被卷入了一场突如其来的毒气泄漏危机，三人临时拼凑成“跑毒小队”，开启</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10033.html" class="module-item-title" title="极限逃生2026">极限逃生2026</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10029.html" title="寄生狂潮" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20261111-1/21d3c04acb7ffbb3bc2f9e66dfe50dd5.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="寄生狂潮">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10029.html" title="寄生狂潮">寄生狂潮</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E6%96%87%E9%BE%99.html" target="_blank">唐文龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%9B%AA%E8%8F%A1.html" target="_blank">张雪菡</a>&nbsp;						</div>
						<div class="module-item-style video-text">万渠台遭深海寄生虫肆虐，感染者化为嗜血恶鬼。水师聂云桥为搏前程，率领死囚小队登岛营救南安侯，竟与隐姓埋名的生父韩冲相遇。孤岛处处杀机，同行之人各怀鬼胎，背叛与牺牲接连上演。众人逐步揭开真相：这场恶鬼灾</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10029.html" class="module-item-title" title="寄生狂潮">寄生狂潮</a>
				</div>
				<div class="module-item-text">4K</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10025.html" title="我想留在你身边" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261106-1/709c9bd16fe8fe9f83aeb6ed89e70632.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="我想留在你身边">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10025.html" title="我想留在你身边">我想留在你身边</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%AF%95%E9%9B%AF%E7%8F%BA.html" target="_blank">毕雯珺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E8%93%9D%E9%80%97.html" target="_blank">何蓝逗</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%A0%9A%E8%BE%89.html" target="_blank">王砚辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E5%8B%87.html" target="_blank">侯勇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E9%9F%B5%E4%B9%8B.html" target="_blank">冯韵之</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%B7%B4%E7%89%B9%E5%B0%94.html" target="_blank">刘巴特尔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%AD%90%E8%BD%A9.html" target="_blank">胡子轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%8B%89.html" target="_blank">王勉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AE%B5%E5%8D%9A%E6%96%87.html" target="_blank">段博文</a>&nbsp;						</div>
						<div class="module-item-style video-text">古建筑修复师江南山（毕雯珺 饰）对医学院学生李艾（何蓝逗 饰）一见钟情。本以为是一场普通恋爱，江南山却无意发现李艾来自时间逆向的平行世界，彼此的时间线互为倒流——他的明天，是她的昨天。每一天都是唯一的</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10025.html" class="module-item-title" title="我想留在你身边">我想留在你身边</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10024.html" title="野兽之心" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260928-1/b8d47858dacba2dcd056d604c3c65841.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="野兽之心">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10024.html" title="野兽之心">野兽之心</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%B8%83%E6%8B%89%E5%BE%B7%C2%B7%E7%9A%AE%E7%89%B9.html" target="_blank">布拉德·皮特</a>&nbsp;<a href="/index.php/vod/search/actor/Uber.html" target="_blank">Uber</a>&nbsp;<a href="/index.php/vod/search/actor/J%C2%B7K%C2%B7%E8%A5%BF%E8%92%99%E6%96%AF.html" target="_blank">J·K·西蒙斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%89%E5%A8%9C%C2%B7%E5%85%B0%E8%B4%9D.html" target="_blank">安娜·兰贝</a>&nbsp;						</div>
						<div class="module-item-style video-text">在一场惨烈的坠机事故后，特种部队军官詹姆斯·贝尔蒙特（布拉德·皮特 饰）与他的军犬奥丁绝处逢生，被困于极寒险恶的阿拉斯加荒野。面对严酷极端的自然天险，一人一犬陷入了一场生死一线的极限求生战。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10024.html" class="module-item-title" title="野兽之心">野兽之心</a>
				</div>
				<div class="module-item-text">4K DV&amp;HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10023.html" title="复活男" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261106-1/e1cb51aa5b29957c6e89c7ebad065de0.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="复活男">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>韩国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10023.html" title="复活男">复活男</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%85%B7%E6%95%99%E7%84%95.html" target="_blank">具教焕</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B3%E6%89%BF%E6%B5%A9.html" target="_blank">申承浩</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9C%E5%85%B6%E6%B0%B8.html" target="_blank">姜其永</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E8%AF%97%E9%9B%85.html" target="_blank">金诗雅</a>&nbsp;						</div>
						<div class="module-item-style video-text">在面试中数度落选的求职者石焕（具教焕 饰），即使正处在人生最失意的时刻，身边仍有挚友英夏（姜其永 饰）的毒舌相劝，以及妹妹艺琳（金诗雅 饰）的始终支持。然而在某天夜里，石焕突然遭到神秘陌生人袭击，当场</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10023.html" class="module-item-title" title="复活男">复活男</a>
				</div>
				<div class="module-item-text">HD高码</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10022.html" title="奥德赛" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260720-1/0ff94765e1d63040e34c0fc0fb15cdee.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="奥德赛">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10022.html" title="奥德赛">奥德赛</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%A9%AC%E7%89%B9%C2%B7%E8%BE%BE%E8%92%99.html" target="_blank">马特·达蒙</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%A4%E5%A7%86%C2%B7%E9%9C%8D%E5%85%B0%E5%BE%B7.html" target="_blank">汤姆·霍兰德</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%89%E5%A6%AE%C2%B7%E6%B5%B7%E7%91%9F%E8%96%87.html" target="_blank">安妮·海瑟薇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E4%BC%AF%E7%89%B9%C2%B7%E5%B8%95%E4%B8%81%E6%A3%AE.html" target="_blank">罗伯特·帕丁森</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%A5%E7%90%86%E5%85%B9%C2%B7%E5%A1%9E%E9%9A%86.html" target="_blank">查理兹·塞隆</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%9E%E8%BE%BE%E4%BA%9A.html" target="_blank">赞达亚</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B1%B3%E5%A8%85%C2%B7%E9%AB%98%E6%96%AF.html" target="_blank">米娅·高斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9C%B2%E7%9A%AE%E5%A1%94%C2%B7%E5%B0%BC%E6%B0%B8%E5%A5%A5.html" target="_blank">露皮塔·尼永奥</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E5%88%A9%E5%A5%A5%E7%89%B9%C2%B7%E4%BD%A9%E5%90%89.html" target="_blank">艾利奥特·佩吉</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B9%94%C2%B7%E5%8D%9A%E6%81%A9%E7%91%9F.html" target="_blank">乔·博恩瑟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%AC%C2%B7%E8%90%A8%E5%BC%97%E8%BF%AA.html" target="_blank">本·萨弗迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%90%A8%E6%9B%BC%E8%8E%8E%C2%B7%E8%8E%AB%E9%A1%BF.html" target="_blank">萨曼莎·莫顿</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BA%A6%E7%BF%B0%C2%B7%E9%9B%B7%E5%90%89%E6%89%8E%E8%8E%AB.html" target="_blank">约翰·雷吉扎莫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%94%E5%B0%94%C2%B7%E6%AC%A7%E6%96%87.html" target="_blank">比尔·欧文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%8C%E7%B1%B3%E4%BB%80%C2%B7%E5%B8%95%E7%89%B9%E5%B0%94.html" target="_blank">希米什·帕特尔</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%A8%81%E5%B0%B9.html" target="_blank">李威尹</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%91%E9%87%8C%C2%B7%E9%9C%8D%E9%87%91%E6%96%AF.html" target="_blank">科里·霍金斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%BC%E5%85%8B%C2%B7%E5%A1%94%E6%8B%89%E8%B4%9D.html" target="_blank">尼克·塔拉贝</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%89%E7%B1%B3%C2%B7%E5%86%88%E8%90%A8%E9%9B%B7%E6%96%AF.html" target="_blank">吉米·冈萨雷斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%B0%E8%A5%BF%C2%B7%E5%8A%A0%E8%A5%BF%E4%BA%9A.html" target="_blank">杰西·加西亚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E6%96%AF%E8%8E%AB%C2%B7%E8%B4%BE%E7%BB%B4%E6%96%AF.html" target="_blank">柯斯莫·贾维斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%91%9E%E6%81%A9%C2%B7%E8%B5%AB%E6%96%AF%E7%89%B9.html" target="_blank">瑞恩·赫斯特</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%89%B9%E6%8B%89%E7%BB%B4%E6%96%AF%C2%B7%E6%96%AF%E7%A7%91%E7%89%B9.html" target="_blank">特拉维斯·斯科特</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自同名荷马史诗，讲述奥德修斯（马特·达蒙 饰）的故事，以及他在特洛伊战争后10年的回家之旅。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10022.html" class="module-item-title" title="奥德赛">奥德赛</a>
				</div>
				<div class="module-item-text">4K HDR&amp;UHD</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9830.html" title="八仙" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20260725-1/76c8a78aaea69d27e59b76889d0069ff.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="八仙">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9830.html" title="八仙">八仙</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%99%88%E6%B5%A9.html" target="_blank">陈浩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9B%B6%E6%9F%92.html" target="_blank">零柒</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E5%AE%87.html" target="_blank">张天宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E9%9B%A8%E6%B3%BD.html" target="_blank">韩雨泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BF%90%E6%B0%94.html" target="_blank">张运气</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%BB%8D%E5%93%B2.html" target="_blank">李绍哲</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%8B%E5%86%AC.html" target="_blank">立冬</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%9C%E5%AD%90%E5%93%A5%E5%93%A5.html" target="_blank">果子哥哥</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E5%A4%A9%E5%BC%8B.html" target="_blank">董天弋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%96%BB%E9%B9%8F%E5%8A%9B.html" target="_blank">喻鹏力</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%B1%AB%E7%A1%95.html" target="_blank">黄豫硕</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E7%9F%A5%E5%96%84.html" target="_blank">曹知善</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%93%E5%85%88%E6%A3%AE.html" target="_blank">邓先森</a>&nbsp;						</div>
						<div class="module-item-style video-text">“八仙”在成仙和成功之间选择了“成团”，在搞钱和搞事业之间选择了“搞事情”？！吕洞宾、钟离权带队，集结何仙姑、铁拐李、韩湘子、曹国舅、蓝采和与张果老，八个身份各异的凡人因不同机缘稀里糊涂凑在了蓬莱仙境</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9830.html" class="module-item-title" title="八仙">八仙</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10012.html" title="巨蟒博尤纳" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20261012-1/c9790e031e8d9c2714c1221df7e8979f.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="巨蟒博尤纳">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10012.html" title="巨蟒博尤纳">巨蟒博尤纳</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%B0%E8%A5%BF%E5%8D%A1%C2%B7%E7%BD%97%E5%BE%B7.html" target="_blank">杰西卡·罗德</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%AE%89%C2%B7%E5%B7%B4%E5%8B%83%E7%BD%97%C2%B7%E8%88%92%E5%85%8B.html" target="_blank">胡安·巴勃罗·舒克</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%B0%E5%85%8B%E9%80%8A%C2%B7%E6%AF%94%E5%B0%A4%E6%96%AF.html" target="_blank">杰克逊·比尤斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E6%A0%B9%C2%B7%E9%A9%AC%E6%AD%87%E5%B0%94-%E6%A0%BC%E6%9E%97.html" target="_blank">罗根·马歇尔-格林</a>&nbsp;<a href="/index.php/vod/search/actor/Nelson%C2%B7Camayo.html" target="_blank">Nelson·Camayo</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%90%AA%E4%BA%9A%E5%A8%9C%C2%B7%E7%8E%9B%E9%BB%9B%E6%8B%89.html" target="_blank">琪亚娜·玛黛拉</a>&nbsp;<a href="/index.php/vod/search/actor/Will%C2%B7Close.html" target="_blank">Will·Close</a>&nbsp;<a href="/index.php/vod/search/actor/Vicente%C2%B7Pe%3Fa.html" target="_blank">Vicente·Pe?a</a>&nbsp;<a href="/index.php/vod/search/actor/Mateo%C2%B7Moreno.html" target="_blank">Mateo·Moreno</a>&nbsp;<a href="/index.php/vod/search/actor/Jaime%C2%B7Newball.html" target="_blank">Jaime·Newball</a>&nbsp;<a href="/index.php/vod/search/actor/Christophe%C2%B7de%C2%B7Geest.html" target="_blank">Christophe·de·Geest</a>&nbsp;						</div>
						<div class="module-item-style video-text">一支医疗小队深入亚马逊雨林执行任务，但他们很快察觉，此地的生灵并不欢迎外来者。一行人贸然闯入，惊动了丛林掠兽 —— 博尤纳。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10012.html" class="module-item-title" title="巨蟒博尤纳">巨蟒博尤纳</a>
				</div>
				<div class="module-item-text">流媒体正式版</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10011.html" title="巨蛇闯体校" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20261104-1/e299af64181ee8208b9580626323a4ee.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="巨蛇闯体校">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10011.html" title="巨蛇闯体校">巨蛇闯体校</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BA%8E%E6%B3%B3%E6%B4%8B.html" target="_blank">于泳洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E7%8E%89%E9%BE%99.html" target="_blank">郭玉龙</a>&nbsp;						</div>
						<div class="module-item-style video-text">黑市蛇酒厂活剥蛇胆，激起滔天蛇怨。一条变异双头巨蛇破缸而出，血洗为富不仁的权贵后，杀进附近的体育学校！看台变地狱，操场成猎场。曾因反抗不公被陷害退役的教练徐骆，与屡遭霸凌的啦啦队女生安琪联手带领师生绝</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10011.html" class="module-item-title" title="巨蛇闯体校">巨蛇闯体校</a>
				</div>
				<div class="module-item-text">4K</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10007.html" title="生化危机：爆发夜" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260922-1/bbd51cac4b58c65035d4148d72389828.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="生化危机：爆发夜">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10007.html" title="生化危机：爆发夜">生化危机：爆发夜</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%A5%A5%E6%96%AF%E6%B1%80%C2%B7%E8%89%BE%E5%B8%83%E6%8B%89%E5%A7%86%E6%96%AF.html" target="_blank">奥斯汀·艾布拉姆斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%9D%E7%BD%97%C2%B7%E6%B2%83%E5%B0%94%E7%89%B9%C2%B7%E8%B1%AA%E6%B3%BD.html" target="_blank">保罗·沃尔特·豪泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%89%8E%E5%85%8B%C2%B7%E5%88%87%E5%88%A9.html" target="_blank">扎克·切利</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A1%E8%8E%89%C2%B7%E7%91%9E%E6%96%AF.html" target="_blank">卡莉·瑞斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BA%A6%E7%BF%B0%E8%AF%BA%C2%B7%E5%A8%81%E5%B0%94%E9%80%8A.html" target="_blank">约翰诺·威尔逊</a>&nbsp;						</div>
						<div class="module-item-style video-text">故事聚焦奉命奔赴浣熊市的医疗速递员布莱恩（奥斯汀·艾布拉姆斯 饰），意外深陷全城失控的病毒浩劫。浣熊市彻底沦陷，异变怪物横行肆虐、嗜血猎捕，身陷末日绝境的他，能否在这场惊魂噩梦中突围求生，搏出一线生机</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10007.html" class="module-item-title" title="生化危机：爆发夜">生化危机：爆发夜</a>
				</div>
				<div class="module-item-text">4K DV&amp;HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10003.html" title="宝莲灯凡心问天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://i.imgs.ovh/2026/10/31/b7a00ea854a81cced62aa3cfb61cd334.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="宝莲灯凡心问天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10003.html" title="宝莲灯凡心问天">宝莲灯凡心问天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">影片以“沉香救母”为核心，围绕沉香持宝莲灯寻母展开。影片对人物关系与冒险空间进行了重新组织。红溪村被二郎神率军一夜倾覆，三圣母失踪。八年后，沉香持熄灭的宝莲灯进入无妄魇市寻母，偶遇红发少年并结伴冒险。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10003.html" class="module-item-title" title="宝莲灯凡心问天">宝莲灯凡心问天</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9999.html" title="天启Z：新世界" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://i.imgs.ovh/2026/10/30/23a25d5fd4645b85f459ebb89ea8ea68.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="天启Z：新世界">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>西班牙</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9999.html" title="天启Z：新世界">天启Z：新世界</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%8D%A1%E6%B4%9B%E6%96%AF%C2%B7%E9%98%BF%E5%B0%94%E5%87%AF%E5%BE%B7.html" target="_blank">卡洛斯·阿尔凯德</a>&nbsp;<a href="/index.php/vod/search/actor/Mario+Mayo.html" target="_blank">Mario Mayo</a>&nbsp;<a href="/index.php/vod/search/actor/Kevin+Ramos.html" target="_blank">Kevin Ramos</a>&nbsp;<a href="/index.php/vod/search/actor/Luc%C3%ADa+Moreno.html" target="_blank">Lucía Moreno</a>&nbsp;<a href="/index.php/vod/search/actor/Derrick+%C3%81lvarez.html" target="_blank">Derrick Álvarez</a>&nbsp;<a href="/index.php/vod/search/actor/Florentine+Behrend.html" target="_blank">Florentine Behrend</a>&nbsp;<a href="/index.php/vod/search/actor/Patricia+Benjumea.html" target="_blank">Patricia Benjumea</a>&nbsp;<a href="/index.php/vod/search/actor/Tamara+Casellas.html" target="_blank">Tamara Casellas</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%9B%E5%A1%94%C2%B7%E5%AF%8C%E7%BA%B3%E5%B0%94.html" target="_blank">玛塔·富纳尔</a>&nbsp;<a href="/index.php/vod/search/actor/Sergi+Gibert.html" target="_blank">Sergi Gibert</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%93%88%E7%BB%B4%E5%B0%94%C2%B7%E6%88%88%E8%BF%AA%E8%AF%BA.html" target="_blank">哈维尔·戈迪诺</a>&nbsp;<a href="/index.php/vod/search/actor/Pedro+Hern%C3%A1ndez.html" target="_blank">Pedro Hernández</a>&nbsp;<a href="/index.php/vod/search/actor/Chemi+Hitos.html" target="_blank">Chemi Hitos</a>&nbsp;<a href="/index.php/vod/search/actor/Jes%C3%BAs+Lloveras.html" target="_blank">Jesús Lloveras</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8E%AB%E5%A6%AE%E5%8D%A1%C2%B7%E6%B4%9B%E4%BD%A9%E6%96%AF.html" target="_blank">莫妮卡·洛佩斯</a>&nbsp;						</div>
						<div class="module-item-style video-text">致命TSJ病毒摧毁人类文明，加那利群岛侥幸躲过灾难，成为欧洲大陆幸存者最后的庇护所。一支小队受命重返危机四伏的伊比利亚半岛执行补给任务，心存私心的罗伯托加入队伍。任务迅速演变为一场残酷的生存竞速，小队</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9999.html" class="module-item-title" title="天启Z：新世界">天启Z：新世界</a>
				</div>
				<div class="module-item-text">4K HDR10+</div>
			</div>
	                    					</div>
				</div>
			</div>
						<div class="module-list module-line-list tab-list" id="tab-list-2">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10062.html" title="疾风劲草" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.cyol.com/img/20250922/img_961f77492deb85bda66395438ef8ddc9b8ura_c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="疾风劲草">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10062.html" title="疾风劲草">疾风劲草</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%83%AD%E4%BA%AC%E9%A3%9E.html" target="_blank">郭京飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E8%8C%9C.html" target="_blank">宋茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E9%AA%8F.html" target="_blank">曹骏</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%83%A0%E8%8B%B1%E7%BA%A2.html" target="_blank">惠英红</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%A7%89.html" target="_blank">黄觉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%86%AC%E9%9B%A8.html" target="_blank">周冬雨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%9E%E4%B8%B4.html" target="_blank">张晞临</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%AC%A3%E6%B3%BD.html" target="_blank">李欣泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%A8%E5%85%89.html" target="_blank">张晨光</a>&nbsp;						</div>
						<div class="module-item-style video-text">该剧以国安战线的运筹帷幄为主线，讲述了平凡的通讯销售员沈放（郭京飞 饰），曾因为父亲治病误入境外安保机构，假死脱身后隐匿市井生活十余年，最终在国家安全机关引导下配合侦破“青芜计划”，守护国家机密、重归</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10062.html" class="module-item-title" title="疾风劲草">疾风劲草</a>
				</div>
				<div class="module-item-text">全12集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10069.html" title="火场追凶" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261211-1/ee45eafe55501b163560bfca9084aef5.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="火场追凶">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10069.html" title="火场追凶">火场追凶</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%B7%B3.html" target="_blank">杜淳</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E6%B5%B7%E5%B3%B0.html" target="_blank">丁海峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%87%AF.html" target="_blank">许凯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AD%90%E7%92%87.html" target="_blank">王子璇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%A5%95%E5%A9%B7.html" target="_blank">王奕婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A5%95%E9%93%81.html" target="_blank">刘奕铁</a>&nbsp;						</div>
						<div class="module-item-style video-text">消防支队的火灾调查员俞瞳（许凯 饰），初上任就遇到离奇的湖中自燃案，用高超的火场调查手段震住了协同调查的社牛刑警林耀耀（刘奕铁 饰）。两人性格迥异却又必须联合办案，自此携手侦破多起火场奇案，在自我成长</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10069.html" class="module-item-title" title="火场追凶">火场追凶</a>
				</div>
				<div class="module-item-text">更新至10集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10053.html" title="古乐风华录" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261129-1/24dc7d1f4a6a7a1c9cbaa19a32f624a5.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="古乐风华录">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10053.html" title="古乐风华录">古乐风华录</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B8%80%E6%A1%90.html" target="_blank">李一桐</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%91%AB%E6%B5%B7.html" target="_blank">陈鑫海</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E4%BF%8A%E8%BE%B0.html" target="_blank">郭俊辰</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B4%9B%E6%B4%9B.html" target="_blank">何洛洛</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%82%96%E7%87%95.html" target="_blank">肖燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%AD%90%E6%88%90.html" target="_blank">古子成</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A5%B6%E5%98%89%E8%BF%AA.html" target="_blank">饶嘉迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%8A%B7%E7%90%B0.html" target="_blank">陈芷琰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E4%BB%95%E6%B3%BD.html" target="_blank">杨仕泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%80%95%E8%80%98.html" target="_blank">李耕耘</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E5%8D%8E%E6%A3%AE.html" target="_blank">常华森</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B8%80%E5%8D%9A.html" target="_blank">赵一博</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BB%A5%E7%BA%B6.html" target="_blank">王以纶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8A%A0%E5%A5%88%E9%82%A3.html" target="_blank">加奈那</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E5%AD%90%E7%BB%B4.html" target="_blank">尹子维</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E9%A2%9C.html" target="_blank">董颜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E7%A6%B9%E8%B1%AA.html" target="_blank">卢禹豪</a>&nbsp;						</div>
						<div class="module-item-style video-text">混沌初开，乾坤始尊，羽商国培养了精于音律之法的乐师，孕育出化于乐器的乐灵。而有一群叛逆的乐灵出逃羽商国，建立了专属于乐灵的司幽国。双方围绕神谱风华录鏖战多年，势同水火。多年过去，虎落平阳的最强乐师越央</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10053.html" class="module-item-title" title="古乐风华录">古乐风华录</a>
				</div>
				<div class="module-item-text">更新至31集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10056.html" title="此刻的生活" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261203-1/6fd35d2f10e24cdbdb0690d7508df871.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="此刻的生活">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10056.html" title="此刻的生活">此刻的生活</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E5%AB%A3.html" target="_blank">唐嫣</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%9E%E9%A3%9E%E9%B8%BF.html" target="_blank">俞飞鸿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%8A%9B%E5%A8%9C%E6%89%8E.html" target="_blank">古力娜扎</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E7%8F%A0.html" target="_blank">朱珠</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AD%86%E8%89%BA.html" target="_blank">张歆艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E8%B0%A8%E7%BB%B4.html" target="_blank">于谨维</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%87%AA%E5%81%A5.html" target="_blank">王自健</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%99%93%E6%99%A8.html" target="_blank">王晓晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%98%E8%BE%9B%E5%8D%9A.html" target="_blank">付辛博</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%AC%E5%90%9B%E6%A2%85.html" target="_blank">邬君梅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AE%E9%BA%9F.html" target="_blank">刘芮麟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E5%AE%9D%E4%BA%AE.html" target="_blank">沙宝亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E4%BF%8A%E6%B3%A2.html" target="_blank">隋俊波</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E4%B8%80%E8%90%B1.html" target="_blank">曾一萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E5%86%A0%E8%8B%B1.html" target="_blank">彭冠英</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%90%8C%E8%BE%89.html" target="_blank">王同辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E4%B8%BD%E5%A8%85.html" target="_blank">艾丽娅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E6%97%B6%E8%8C%82.html" target="_blank">朱时茂</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E8%8B%A5%E5%B8%8C.html" target="_blank">任若希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%81%AC%E5%A6%9E.html" target="_blank">恬妞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%89%9F%E6%B9%98%E7%9B%88.html" target="_blank">牟湘盈</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E9%93%82%E4%B8%BA.html" target="_blank">孙铂为</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%90%A7%E9%97%BB.html" target="_blank">刘萧闻</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B8%E5%98%89.html" target="_blank">刘宸嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%A1%A3.html" target="_blank">张衣</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%AE%87%E5%96%86.html" target="_blank">陈宇喆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B8%8C%E8%90%8C.html" target="_blank">李希萌</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B4%AA%E6%B6%9B.html" target="_blank">李洪涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%8A%B7%E7%90%B0.html" target="_blank">陈芷琰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%99%A8.html" target="_blank">杨晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B2%B3%E7%BA%A2.html" target="_blank">岳红</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%95%E6%95%AC%E5%B0%A7.html" target="_blank">单敬尧</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%A5%95%E4%B9%94.html" target="_blank">赵奕乔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%80%A9.html" target="_blank">赵倩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E9%9B%A8%E5%84%BF.html" target="_blank">高雨儿</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%AE%B6%E8%AF%BA.html" target="_blank">郭家诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%A5%E8%95%BE.html" target="_blank">童蕾</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E9%81%87%E5%AE%89.html" target="_blank">郭遇安</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%A0%E5%91%88%E8%B5%AB.html" target="_blank">章呈赫</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%8E%E9%9D%92%E5%A6%A4.html" target="_blank">阎青妤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%84%A6%E5%A6%AE.html" target="_blank">焦妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E9%9B%8D.html" target="_blank">程雍</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%AC%91.html" target="_blank">魏笑</a>&nbsp;						</div>
						<div class="module-item-style video-text">根据王欣作品《不理想的妻子》改编。陈岩和宋河是一对在北京工作生活的夫妻，二人决定贷款买下一套远高于收入的新房，提升全家的生活品质。陈岩坚信人生不能一劳永逸，她要不断努力奋斗挣来更好的生活。她的女性朋友</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10056.html" class="module-item-title" title="此刻的生活">此刻的生活</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10067.html" title="云初令" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261209-1/adcb418f4f56f5a53879657e9c2fb67e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="云初令">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10067.html" title="云初令">云初令</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7%E5%86%B0.html" target="_blank">黄海冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%99%9E%E4%B9%A6%E6%AC%A3.html" target="_blank">虞书欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%99%BE%E6%85%A7.html" target="_blank">徐百慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%A6%E5%A4%A9%E5%AE%87.html" target="_blank">秦天宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B6%E7%A5%8E.html" target="_blank">刘家祎</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%91%E9%BE%99.html" target="_blank">张云龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B1%B3%E7%83%AD.html" target="_blank">米热</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E9%9B%85%E6%96%87.html" target="_blank">郑雅文</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%98%86.html" target="_blank">杨昆</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E6%B7%BC.html" target="_blank">田淼</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E9%98%B3.html" target="_blank">张天阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%B5%E8%8A%B8.html" target="_blank">邵芸</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E6%A0%8B.html" target="_blank">韩栋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%95%8F.html" target="_blank">刘敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%85%E5%AE%9D%E8%8E%B1.html" target="_blank">梅宝莱</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%B0%8F%E5%AE%85.html" target="_blank">林小宅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%B0%8F%E9%A3%92.html" target="_blank">徐小飒</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8C%85%E6%B6%B5.html" target="_blank">包涵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E6%96%87%E4%BD%9C.html" target="_blank">宋文作</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E6%B3%93%E9%91%AB.html" target="_blank">程泓鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%AA%E4%BD%B3%E8%BE%89.html" target="_blank">汪佳辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%AE%A5%E8%87%BB.html" target="_blank">曾宥臻</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%8E%E5%BF%85%E6%9E%9C.html" target="_blank">阎必果</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E5%B9%BF%E5%AE%87.html" target="_blank">田广宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%8F%B9%E6%9C%97.html" target="_blank">张珹朗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BA%B7.html" target="_blank">李康</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%89%BA%E8%92%99.html" target="_blank">王艺蒙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%B8%8E%E5%A2%A8.html" target="_blank">王与墨</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自番茄小说作者朝云紫的作品《云初令》。前世，勋贵之女云初下嫁寒门，为夫君筹谋、为夫家遮风挡雨，却换来背叛毒杀与满门血祭。她发誓，若有来生，必让背叛者尝尽百倍之苦。　　她拼尽全力挣脱无限命运循环</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10067.html" class="module-item-title" title="云初令">云初令</a>
				</div>
				<div class="module-item-text">更新至17集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10055.html" title="第五名发家" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261201-1/9ef653c987885a5caf6d644f58fa1097.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="第五名发家">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10055.html" title="第五名发家">第五名发家</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B4%BA%E9%B9%8F.html" target="_blank">贺鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8D%A3%E6%A2%93%E5%B8%8C.html" target="_blank">荣梓希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%B0%B8%E5%81%A5.html" target="_blank">林永健</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E7%80%9A%E5%AE%87.html" target="_blank">高瀚宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%A9%E5%B3%A5.html" target="_blank">巩峥</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E8%8C%9C.html" target="_blank">孙茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%86%A0%E6%88%90.html" target="_blank">刘冠成</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B4%81%E5%84%BF.html" target="_blank">徐洁儿</a>&nbsp;						</div>
						<div class="module-item-style video-text">该剧改编自多一半的《第五名发家》围绕大学生返乡创业，带领乡亲们共同富裕的基调展开。讲述一名屌丝男主荒诞而又传奇创业的故事。主人公名字叫第五名，26岁，原来是被家里寄予厚望走出大山的大学生，不仅性格老实</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10055.html" class="module-item-title" title="第五名发家">第五名发家</a>
				</div>
				<div class="module-item-text">全32集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10035.html" title="多喜一家人" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/e710549329cbc30d8cfa23cdd4b97f2f.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="多喜一家人">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10035.html" title="多喜一家人">多喜一家人</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%A2%81%E5%86%A0%E5%8D%8E.html" target="_blank">梁冠华</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E6%AC%A3.html" target="_blank">蒋欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E5%98%89%E6%80%A1.html" target="_blank">冯嘉怡</a>&nbsp;						</div>
						<div class="module-item-style video-text">2008年中国经济腾飞的时代，生活在胶东半岛的赛多喜一家迎来了生活剧变，一笔不菲的拆迁款将赛家原本的沉疴旧疾放到了台面上：跋扈专制的父亲赛多喜为维护自己的家庭统治地位搅得儿女鸡飞狗跳，赛家的五对儿女又</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10035.html" class="module-item-title" title="多喜一家人">多喜一家人</a>
				</div>
				<div class="module-item-text">全34集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10046.html" title="不为人知的故事" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261126-1/4dbbc590a7352202586f19d5cd27d4cc.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="不为人知的故事">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10046.html" title="不为人知的故事">不为人知的故事</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E8%BD%A9.html" target="_blank">黄轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E6%99%93.html" target="_blank">侯晓</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%80%BF%E4%B9%90.html" target="_blank">耿乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E6%94%BF%E6%9D%B0.html" target="_blank">周政杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E6%99%A8.html" target="_blank">金晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%98%BE%E8%BE%BE.html" target="_blank">刘显达</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B6%E7%A5%8E.html" target="_blank">刘家祎</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E7%BE%BD%E7%86%99.html" target="_blank">蒋羽熙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%86%A0%E6%88%90.html" target="_blank">刘冠成</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%99%E6%96%87%E4%B9%90.html" target="_blank">余文乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B2%BB%E5%BB%B7.html" target="_blank">李治廷</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E5%A4%A9%E6%99%B4.html" target="_blank">齐天晴</a>&nbsp;						</div>
						<div class="module-item-style video-text">文物修复师杨昭因自小的经历内心留下创伤，她本以为这样的创伤终其一生都无法修复，直到遇到了一名卧底于白吉贩毒集团的缉毒警陈铭生。两人的相遇在彼此内心都掀起了波澜，但因任务折戟，陈铭生不得不从杨昭生活中消</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10046.html" class="module-item-title" title="不为人知的故事">不为人知的故事</a>
				</div>
				<div class="module-item-text">全21集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10049.html" title="风生水起" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261127-1/10b19a2cea5766bcbb4072a0ceb49e33.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="风生水起">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10049.html" title="风生水起">风生水起</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%9F%A9%E4%B8%9C%E5%90%9B.html" target="_blank">韩东君</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%82%85%E8%8F%81.html" target="_blank">傅菁</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BC%8A%E7%91%B6.html" target="_blank">王伊瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E9%93%B8%E8%83%9C.html" target="_blank">尹铸胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%AC%A2.html" target="_blank">刘欢</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%89%BA%E5%87%A1.html" target="_blank">张艺凡</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%98%8E%E6%98%8A.html" target="_blank">陈明昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%BA%AA%E8%8A%AE.html" target="_blank">李溪芮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%A8%E5%85%89.html" target="_blank">张晨光</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A4%8F%E4%B9%8B%E5%85%89.html" target="_blank">夏之光</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%99%BE%E6%85%A7.html" target="_blank">徐百慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BE%9A%E8%93%93%E8%8B%BE.html" target="_blank">龚蓓苾</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%9F%B3%E5%85%86%E7%90%AA.html" target="_blank">石兆琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%95%E4%B8%80%E4%B8%81.html" target="_blank">吕一丁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%93%8E%E7%80%9A.html" target="_blank">张铎瀚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B4%AA%E6%B5%9A%E5%98%89.html" target="_blank">洪浚嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E4%B8%80%E8%88%AA.html" target="_blank">徐一航</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A3%B4%E9%AD%81%E5%B1%B1.html" target="_blank">裴魁山</a>&nbsp;						</div>
						<div class="module-item-style video-text">警员唐晋责（韩东君 饰）卧底捣毁 &amp;quot;黑蛇&amp;quot; 组织后，与杨静雅（傅菁 饰）相恋，却在婚前旅行遭报复，杨静雅 &amp;quot;身亡&amp;quot;，他自此消沉。三年后渝江市再发要案，唐晋责加入</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10049.html" class="module-item-title" title="风生水起">风生水起</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10034.html" title="十万狂花入梦来" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/837723c0c725813343482681d8d3582d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="十万狂花入梦来">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10034.html" title="十万狂花入梦来">十万狂花入梦来</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%AD%99%E7%8F%8D%E5%A6%AE.html" target="_blank">孙珍妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%AE%8F%E6%AF%85.html" target="_blank">李宏毅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%BA%B7%E4%B9%90.html" target="_blank">张康乐</a>&nbsp;						</div>
						<div class="module-item-style video-text">“万恶之源”的魔头岐凤殷邂逅“唐僧肉”体质的少女鸭毛，被迫绑定的二人相互厌弃又相互救赎，历经长发枯骨、昼人夜妖、化蛟为龙、血池还魂、红妆剜心、金鱼花火六件诡案，破解幕后阴谋，终洗清彼此污名，还此间世界</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10034.html" class="module-item-title" title="十万狂花入梦来">十万狂花入梦来</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10038.html" title="宝珠" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261118-1/d5add04390dd148f48be1c61b7fbc040.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="宝珠">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10038.html" title="宝珠">宝珠</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BB%A3%E9%9C%B2%E5%A8%83.html" target="_blank">代露娃</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%96%E4%BC%9F%E6%98%8E.html" target="_blank">赖伟明</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B4%9B%E6%B4%9B.html" target="_blank">何洛洛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E9%A2%96.html" target="_blank">柯颖</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E6%99%AF%E5%85%83.html" target="_blank">姚景元</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%99%93%E8%B5%9F%E5%AD%90.html" target="_blank">王晓赟子</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%91%AB%E6%98%8A.html" target="_blank">陈鑫昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E8%80%98%E8%B1%AA.html" target="_blank">胡耘豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E4%BF%8A%E9%BA%9F.html" target="_blank">朱俊麟</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E5%8D%9A%E8%BF%9C.html" target="_blank">黄博远</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BF%9E%E6%B7%AE%E4%BC%9F.html" target="_blank">连淮伟</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%95%8F.html" target="_blank">刘敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BE%E9%9D%92.html" target="_blank">贾青</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%9C%E8%8B%A5%E6%BA%AA.html" target="_blank">杜若溪</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A9%86%E4%B8%BD%E7%87%95.html" target="_blank">穆丽燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E6%99%93%E8%8E%89.html" target="_blank">方晓莉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BD%A7.html" target="_blank">李彧</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BD%A9%E7%91%9C.html" target="_blank">张轩瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BD%A6%E6%BC%AB.html" target="_blank">李彦漫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%91%E5%A4%8F.html" target="_blank">向夏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B1%88%E6%A2%A6%E6%B1%9D.html" target="_blank">屈梦汝</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%B3%E4%BA%9A%E5%86%9B.html" target="_blank">关亚军</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7.html" target="_blank">黄海</a>&nbsp;						</div>
						<div class="module-item-style video-text">漕运朝堂风云迭起，屠户女金宝珠嫁蒙冤致残的漕运嫡子谢砚。二人先对立后携手，历经风波彼此救赎，揭开党争阴谋，终相守圆满。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10038.html" class="module-item-title" title="宝珠">宝珠</a>
				</div>
				<div class="module-item-text">全26集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10042.html" title="两京十五日" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/48f894f5f6e03745f5b928a3a3216b4c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="两京十五日">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10042.html" title="两京十五日">两京十五日</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%88%90%E6%AF%85.html" target="_blank">成毅</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%92%8C.html" target="_blank">王和</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%87%AF%E8%8E%B9.html" target="_blank">张凯莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E5%B9%B8%E9%94%AE.html" target="_blank">吴幸键</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自马伯庸所著同名小说，讲述了身在南京的太子朱瞻基被卷入惊天阴谋之际，与捕快吴定缘、女医苏荆溪和小官于谦一道躲开层层追捕，在十五日内借道大运河返回京城受诏的故事。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10042.html" class="module-item-title" title="两京十五日">两京十五日</a>
				</div>
				<div class="module-item-text">全26集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10041.html" title="无声的回响" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/c2adb611e82778f8b819e9370dcd7ef2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="无声的回响">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10041.html" title="无声的回响">无声的回响</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%BD%97%E6%99%8B.html" target="_blank">罗晋</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%94%B5.html" target="_blank">王锵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%9B%BD%E5%BC%BA.html" target="_blank">张国强</a>&nbsp;						</div>
						<div class="module-item-style video-text">2011年，西平市九菇湖发生一起命案。刑警马雪松与新人女警孟雯展开调查，发现案件与骆雪失踪案存在关联，并牵涉德利集团等多方人员。随着多起命案浮出水面，一个涉及毒品、洗钱及虐待的犯罪网络逐渐显现。两人在</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10041.html" class="module-item-title" title="无声的回响">无声的回响</a>
				</div>
				<div class="module-item-text">全14集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10031.html" title="重生密码" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/fd980c266965f7c966cffbf5baaeb5e0.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="重生密码">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10031.html" title="重生密码">重生密码</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%B1%E6%B3%BD.html" target="_blank">邱泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%84%8F%E6%B6%B5.html" target="_blank">陈意涵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BD%A9%E7%9D%BF.html" target="_blank">张轩睿</a>&nbsp;						</div>
						<div class="module-item-style video-text">休眠舱惊现海面，跨越数年的神秘男子意外苏醒！重返物是人非的凝海市，意外与科技宅男孙子、热血拳击冠军宿命相遇。前世冰封隐情、神秘实验阴谋、跨世代身世迷雾层层笼罩，抽丝剥茧，一边解锁现代新生活，一边深挖尘</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10031.html" class="module-item-title" title="重生密码">重生密码</a>
				</div>
				<div class="module-item-text">全15集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10014.html" title="谷雨" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261105-1/d72352052f97761a0ec6c8bc72405955.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="谷雨">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10014.html" title="谷雨">谷雨</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BA%95%E6%9F%8F%E7%84%B6.html" target="_blank">井柏然</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E8%89%BA%E6%B4%B2.html" target="_blank">孙艺洲</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%A2%82%E6%96%87.html" target="_blank">张颂文</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%B8%A5.html" target="_blank">王鸥</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%A5%95%E5%A9%B7.html" target="_blank">王奕婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E9%9B%B7.html" target="_blank">冯雷</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%99%E6%96%87%E4%B9%90.html" target="_blank">余文乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B4%AA%E6%B6%9B.html" target="_blank">李洪涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B0%8F%E5%86%89.html" target="_blank">李小冉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%9B%AA%E8%BF%8E.html" target="_blank">张雪迎</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B4%AA%E6%B5%9A%E5%98%89.html" target="_blank">洪浚嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%B9%BF%E5%B9%B3.html" target="_blank">郭广平</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E4%BF%8A%E6%B3%A2.html" target="_blank">隋俊波</a>&nbsp;						</div>
						<div class="module-item-style video-text">1994年，春江市税务局稽查员欧阳旭（井柏然饰）与刑警严平安（孙艺洲饰）、寻妻的周海洋（张颂文饰）三人因一起假发票案识于微时，携手屡破税案，但时代的发展和遭遇的不同，将三人推向不同的命运，三人也因各自</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10014.html" class="module-item-title" title="谷雨">谷雨</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10019.html" title="玫瑰战争" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261106-1/1fe1d9db6bd77d64bd712e7898a1b9bd.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="玫瑰战争">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10019.html" title="玫瑰战争">玫瑰战争</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%8C%9C%E5%B0%A7.html" target="_blank">杨茜尧</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%B1%AA.html" target="_blank">陈豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%A4%8F%E8%96%87.html" target="_blank">林夏薇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%9B%BD%E6%98%8E.html" target="_blank">马国明</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%B1%95%E9%B9%8F.html" target="_blank">陈展鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E5%AD%90%E7%BE%9A.html" target="_blank">姚子羚</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%82%85%E5%98%89%E8%8E%89.html" target="_blank">傅嘉莉</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%87%AA%E7%91%B6.html" target="_blank">陈自瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%9D%E6%B4%81%E6%A5%B9.html" target="_blank">邝洁楹</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E6%B4%81.html" target="_blank">蔡洁</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B4%AA%E6%B0%B8%E5%9F%8E.html" target="_blank">洪永城</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%A1%A2%E6%80%A1.html" target="_blank">陈桢怡</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%B3%E5%98%89%E6%95%8F.html" target="_blank">关嘉敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BB%96%E6%85%A7%E4%BB%AA.html" target="_blank">廖慧仪</a>&nbsp;						</div>
						<div class="module-item-style video-text">一宗碎尸案让警察刘少杰发现太太夏无双竟是杀害富豪李耀天的最大嫌疑犯，而偶像新星关子盈、金牌经理人苏嘉年、演员安安、名模富太梁菲雅四名女星同样有嫌疑；夏无双对着李耀天遗照冷笑称其咎由自取——原来李耀天幕</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10019.html" class="module-item-title" title="玫瑰战争">玫瑰战争</a>
				</div>
				<div class="module-item-text">全25集</div>
			</div>
	                    					</div>
				</div>
			</div>
						<div class="module-list module-line-list tab-list" id="tab-list-4">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9918.html" title="大夏守墓人" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260930-1/b03bbdf739cd7f3027044e8feef07190.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="大夏守墓人">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9918.html" title="大夏守墓人">大夏守墓人</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">十年前，连续三日的血月过后，鬼怪、神明、异瞳、怪谈，接连到来。 当神秘与诡秘降临于人间。 当恐怖与绝望行走于大地。 作为人类，我们是该跪地俯首，还是该痛哭流涕，亦或是拔刀而出？ 这是一个崭新的时代，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9918.html" class="module-item-title" title="大夏守墓人">大夏守墓人</a>
				</div>
				<div class="module-item-text">更新至25集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/77.html" title="师兄啊师兄" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/7aa3fe3a2565cc27c69257a8b9d4ed1d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="师兄啊师兄">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/77.html" title="师兄啊师兄">师兄啊师兄</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E7%84%B6.html" target="_blank">杨超然</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E7%91%9C%E7%91%BE.html" target="_blank">陈瑜瑾</a>&nbsp;						</div>
						<div class="module-item-style video-text">身患绝症的年轻人李长寿，意外重生在封神大战之前的上古时代，成了一个炼气士。为了修得长生不老且能在残酷的洪荒安身立命，他低调行事，凡事谋而后动，从不轻易步入危险之中，藏底牌，修遁术，炼丹毒，直到有一天，他的师傅突然给他收了个师妹回来，本想低调修行的李长寿被卷入了一场场冒险。不动稳如老狗，一动石破天惊，动后悄声走人，在打败邪恶敌人的同时，结交志同道合的朋友，实现自己的人生价值。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/77.html" class="module-item-title" title="师兄啊师兄">师兄啊师兄</a>
				</div>
				<div class="module-item-text">全169集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9678.html" title="一念永恒 完结季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/6bf803b210d695b2d1c7ae8bcb75563c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一念永恒 完结季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9678.html" title="一念永恒 完结季">一念永恒 完结季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">为苍生大义，白小纯不得不与通天道人展开决战。随着旧世界破碎，众人流落天外的永恒大陆。而在这里白小纯将面对更严峻的挑战，更强大的敌人……</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9678.html" class="module-item-title" title="一念永恒 完结季">一念永恒 完结季</a>
				</div>
				<div class="module-item-text">更新至24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/95.html" title="遮天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/eabe8e1fe6add3ddf6d65b6df954b376.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="遮天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2012</span>
						<span class="video-class">动漫</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/95.html" title="遮天">遮天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E7%BF%94.html" target="_blank">徐翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B9%BE%E6%99%AF.html" target="_blank">赵乾景</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E7%A3%8A.html" target="_blank">吴磊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AC%A3.html" target="_blank">张欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%82%96%E5%85%B5.html" target="_blank">王肖兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E5%A8%87%E5%A8%87.html" target="_blank">韩娇娇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%9D%89%E5%A6%83.html" target="_blank">李蝉妃</a>&nbsp;						</div>
						<div class="module-item-style video-text">动画改编自起点白金作者辰东遮天三部曲的第一部——遮天。冰冷与黑暗并存的宇宙深处，九具庞大的龙尸拉着一口青铜古棺，亘古长存。这是太空探测器在枯寂的宇宙中捕捉到的一幅极其震撼的画面。九龙拉棺，究竟是回到了上古，还是来到了星空的彼岸</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/95.html" class="module-item-title" title="遮天">遮天</a>
				</div>
				<div class="module-item-text">更新至194集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7.html" title="吞噬星空" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1e81d9ddb81fa08481c942a7f794300e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="吞噬星空">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">动漫</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7.html" title="吞噬星空">吞噬星空</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B9%BE%E6%99%AF.html" target="_blank">赵乾景</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E8%8E%B9.html" target="_blank">谢莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%9B%BD%E5%BA%86.html" target="_blank">宋国庆</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%BF%9B%E6%B3%BD.html" target="_blank">黄进泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;						</div>
						<div class="module-item-style video-text">某一天，地球上出现了不明来由的RR病毒，将世界卷入灾难之中。受到感染的动物变异成为可怕的怪兽，大举入侵，人类面临毁灭之际筑起了围墙，成立基地市作为人类最后的堡垒</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7.html" class="module-item-title" title="吞噬星空">吞噬星空</a>
				</div>
				<div class="module-item-text">更新至254集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/23.html" title="灵武大陆" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/8638ecfa25ce39663663e90138cd7963.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="灵武大陆">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/23.html" title="灵武大陆">灵武大陆</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%BF%B0%E6%9E%97.html" target="_blank">李翰林</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E7%90%9B.html" target="_blank">钱琛</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%9A%E6%A0%8F%E6%A1%A1.html" target="_blank">倚栏桡</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%81%A9%E6%B3%BD.html" target="_blank">张恩泽</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E7%86%A0%E5%BD%A4.html" target="_blank">赵熠彤</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B5%A3.html" target="_blank">小浣</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%A9%E6%BA%AA.html" target="_blank">温溪</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%A8%9C.html" target="_blank">蔡娜</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E7%92%87.html" target="_blank">齐璇</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%93%8E.html" target="_blank">李哎</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BA%BB%E9%9B%80.html" target="_blank">麻雀</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E7%8E%AE.html" target="_blank">黄玮</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%BF%E7%A6%8F.html" target="_blank">阿福</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%98%95%E7%87%83.html" target="_blank">杨昕燃</a>&nbsp;						</div>
						<div class="module-item-style video-text">灵武大陆，一个灵力和武魂并存的世界，灵修一念动山河，武者徒手撕天地。星辰镇昔日天才辰天，十岁后武魂沉寂、灵海枯竭，自此沦为家族废物，受尽他人冷眼。在一次生死搏斗中，辰天掉下悬崖，误入上古剑帝布置的大阵</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/23.html" class="module-item-title" title="灵武大陆">灵武大陆</a>
				</div>
				<div class="module-item-text">更新至241集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9699.html" title="一斩苍穹" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/80edc839105c1689cdc84a8258d2edd3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一斩苍穹">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9699.html" title="一斩苍穹">一斩苍穹</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">从小努力，立志成为仙人，却不料先天缺乏灵根，无缘仙途，还被拐入诈骗园区，九死一生……转我50灵石，聆听我的复仇上位计划。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9699.html" class="module-item-title" title="一斩苍穹">一斩苍穹</a>
				</div>
				<div class="module-item-text">更新至22集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9974.html" title="都市古仙医2" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261015-1/fac2eef46717c37e5ed1de2cb7a2f037.png" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="都市古仙医2">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9974.html" title="都市古仙医2">都市古仙医2</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">大三医学生叶不凡觉醒古医门传承，习得医术、武道与玄门术法。 获得传承后，叶不凡先治好母亲，又出手化解小学生集体中毒危机，接连救治两大世家病危长辈，收获厚礼答谢。这个世界潜藏不少修行者，其中有人恃术谋财</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9974.html" class="module-item-title" title="都市古仙医2">都市古仙医2</a>
				</div>
				<div class="module-item-text">更新至17集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8387.html" title="凌天独尊" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261202-1/bf9dd559c9af3fd3eea9b9415dc169e0.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="凌天独尊">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8387.html" title="凌天独尊">凌天独尊</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">一代剑圣凌天，为救挚爱之人逆天夺碑，却遭天道算计。陨落之际，他与天道同归于尽，竟意外重生，回到三百年前丹田尽毁、剑骨被夺的濒死时刻。红颜未逝，宿敌犹在，漫漫成圣路，重走又何妨？这一世，他誓要改写天命，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8387.html" class="module-item-title" title="凌天独尊">凌天独尊</a>
				</div>
				<div class="module-item-text">更新至68集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/38.html" title="牧神记" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1303f700901b0618800c94479308df8d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="牧神记">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/38.html" title="牧神记">牧神记</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%AC%A3.html" target="_blank">李欣</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E7%8E%89%E7%8F%A0.html" target="_blank">程玉珠</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%99%B4%E6%99%B4.html" target="_blank">杜晴晴</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%99%9E%E6%99%93%E6%97%AD.html" target="_blank">虞晓旭</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E5%87%AF%E9%9A%86.html" target="_blank">于凯隆</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E5%97%A3%E8%88%AA.html" target="_blank">高嗣航</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%81%92.html" target="_blank">张恒</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AE%87%E8%88%AA.html" target="_blank">王宇航</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%87%E8%BD%A9.html" target="_blank">刘宇轩</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%94%90%E6%98%8A.html" target="_blank">唐昊</a>&nbsp;						</div>
						<div class="module-item-style video-text">秦牧天生凡体，历经考验成为天魔教教主，被延康国封为第一任太学博士。延康国叛乱之战中秦牧引来魔神，掀起浩荡风云，后随武可汗入楼兰黄金宫，一个人打遍圣宫无敌手。他返回延康,助国师平叛、造射日神炮，后得人皇</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/38.html" class="module-item-title" title="牧神记">牧神记</a>
				</div>
				<div class="module-item-text">更新至113集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/28.html" title="仙逆" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/896b690b9566f53a875e03a3a324c091.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="仙逆">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2023</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/28.html" title="仙逆">仙逆</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">乡村平凡少年王林，为了心中不屈的信念踏入仙门修行，克服天资不足的困境，逆流而上，积极面对苦难与挑战，不断突破自我，最终将命运始终牢牢地把握在自己手中！</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/28.html" class="module-item-title" title="仙逆">仙逆</a>
				</div>
				<div class="module-item-text">更新至171集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9032.html" title="光阴之外" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/d852e3658138a2e06e1105e30ebb3d49.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="光阴之外">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9032.html" title="光阴之外">光阴之外</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">天地是万物众生的客舍，光阴是古往今来的过客。苍天残面张开诡异之眼，所视之处生灵涂炭，化为永恒的禁区。末世之中，因果随行，死地后生。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9032.html" class="module-item-title" title="光阴之外">光阴之外</a>
				</div>
				<div class="module-item-text">更新至52集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9659.html" title="择日飞升" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260718-1/b4085efc13bc699fd089b0c2f509f138.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="择日飞升">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9659.html" title="择日飞升">择日飞升</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">乱世之下，妖祟横生，奸佞当道。又值幽界入侵，人、幽两界势力荼毒人间，捕蛇者许应因看不惯为幽界卖命的草头神欺压百姓，反抗犯下弑神之罪，又出手打死了不作为的朝廷官员，遭两界势力追杀，开启了逃亡的生涯···</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9659.html" class="module-item-title" title="择日飞升">择日飞升</a>
				</div>
				<div class="module-item-text">更新至24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10054.html" title="武动乾坤第七季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261129-1/ce71f72b9d3f8ad86d70ba9d73a12e8d.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="武动乾坤第七季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10054.html" title="武动乾坤第七季">武动乾坤第七季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">林动百朝大战夺冠后，与好兄弟小貂、小炎暂时分别，加入了超级宗门道宗，成为其中荒殿的亲传弟子，并凭着不懈努力，领悟了强悍功法大荒芜经，成为宗门内风云人物。其后，林动积极参加宗派大赛，为宗门争光。在宗派大</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10054.html" class="module-item-title" title="武动乾坤第七季">武动乾坤第七季</a>
				</div>
				<div class="module-item-text">更新至05集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/44.html" title="凡人修仙传" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260613-1/ce3d8602c4801d9a0454a8254a56df18.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="凡人修仙传">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/44.html" title="凡人修仙传">凡人修仙传</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%92%B1%E6%96%87%E9%9D%92.html" target="_blank">钱文青</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%A4%A9%E7%BF%94.html" target="_blank">杨天翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E9%BB%98.html" target="_blank">杨默</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AD%AA%E6%AD%AA.html" target="_blank">歪歪</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%B7%E6%B1%9F%E5%B1%B1.html" target="_blank">谷江山</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B9%94%E8%AF%97%E8%AF%AD.html" target="_blank">乔诗语</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%9F%E5%BF%83%E7%AB%B9.html" target="_blank">佟心竹</a>&nbsp;						</div>
						<div class="module-item-style video-text">平凡少年韩立出生贫困，为了让家人过上更好的生活，自愿前去七玄门参加入门考核，最终被墨大夫收入门下。　　墨大夫一开始对韩立悉心培养、传授医术，让韩立对他非常感激，但随着一同入门的弟子张铁失踪，韩立才发现</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/44.html" class="module-item-title" title="凡人修仙传">凡人修仙传</a>
				</div>
				<div class="module-item-text">更新至204集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/56.html" title="斗罗大陆2：绝世唐门" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/4b34871ca5e89bdd680aa05db5e398ed.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="斗罗大陆2：绝世唐门">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/56.html" title="斗罗大陆2：绝世唐门">斗罗大陆2：绝世唐门</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">大陆传奇，一战成名；凤凰圣女，风火流星神界刀法；双升融合，金阳蓝月，雷霆之怒，这里没有魔法，没有斗气，没有武术，却有武魂。唐门创立万年之后的斗罗大陆上，唐门式微。一代天骄横空出世，新一代史莱克七怪能否</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/56.html" class="module-item-title" title="斗罗大陆2：绝世唐门">斗罗大陆2：绝世唐门</a>
				</div>
				<div class="module-item-text">更新至183集</div>
			</div>
	                    					</div>
				</div>
			</div>
						<div class="module-list module-line-list tab-list" id="tab-list-5">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10072.html" title="夜玲珑" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261208-1/a366374e0e85b7f72242422fcd785204.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="夜玲珑">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10072.html" title="夜玲珑">夜玲珑</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%98%9F%E7%91%B6.html" target="_blank">李星瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B7%8F%E6%B7%8F.html" target="_blank">淏淏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E5%AA%9B.html" target="_blank">隋媛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%AE%87%E6%9D%B0.html" target="_blank">曾宇杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%B7%87%E6%B8%B2.html" target="_blank">孙淇渲</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E6%99%BA%E6%B8%8A.html" target="_blank">曹智渊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E7%A7%8B%E5%AE%9E.html" target="_blank">刘秋实</a>&nbsp;						</div>
						<div class="module-item-style video-text">失忆少女玲珑每晚沉睡后人格会切换为杀手夜游神黛灵。她靠着日记拼凑自我，一边躲避警方追查，一边对抗罪恶组织夜愿。在医生东谷、好友江大鹤陪伴下，玲珑探寻身世，直面过往罪孽，与幕后首领祖父展开生死对决。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10072.html" class="module-item-title" title="夜玲珑">夜玲珑</a>
				</div>
				<div class="module-item-text">更新至16集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10073.html" title="胜意昭华" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261210-1/adc499a11edc51f5327b118515f186fb.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="胜意昭华">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10073.html" title="胜意昭华">胜意昭华</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%B5%E8%8A%B8.html" target="_blank">邵芸</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%BC%88%E9%92%A6.html" target="_blank">赵弈钦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%AD%90%E7%92%90.html" target="_blank">林子璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BE%9B%E9%B9%8F.html" target="_blank">辛鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E5%AE%87%E8%88%AA.html" target="_blank">姚宇航</a>&nbsp;						</div>
						<div class="module-item-style video-text">上一世，温顺自卑的秦胜意一生苦乐皆由他人，终究，做了那不公世道的刀下鬼。重来一次，她决意挣脱厄运，她将自己炼成最锋利的刃，和离脱身后，娘家相逼，她假扮王妃入郡王府，与萧霁云联手抵御继母暗算，追查旧案，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10073.html" class="module-item-title" title="胜意昭华">胜意昭华</a>
				</div>
				<div class="module-item-text">更新至13集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10057.html" title="你好，我是警察" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261203-1/cc27cd694f545a2e54384cdae2c0c056.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="你好，我是警察">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10057.html" title="你好，我是警察">你好，我是警察</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B5%A9%E4%BC%A6.html" target="_blank">徐浩伦</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E6%B9%98%E6%96%87.html" target="_blank">谭湘文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B4%94%E7%9C%9F%E7%9C%9F.html" target="_blank">崔真真</a>&nbsp;						</div>
						<div class="module-item-style video-text">故事讲述了平安派出所的民警徐小伦与辅警谭大文，从互相不对付的欢喜冤家成长为生死战友的故事。剧中，两位主角“被迫”遭遇工作生活的双重捆绑，一同在一次次基层警情的处理中、“鸡飞狗跳”的日常中、从冤家到同事</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10057.html" class="module-item-title" title="你好，我是警察">你好，我是警察</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10065.html" title="天命在我手" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/743662edce361c9cdcc4fb38c96d25fc.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="天命在我手">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10065.html" title="天命在我手">天命在我手</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%89%9F%E5%87%A4%E5%BD%AC.html" target="_blank">牟凤彬</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AE%E4%BE%A8.html" target="_blank">刘芮侨</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%80%BF%E4%B8%9A%E5%BA%AD.html" target="_blank">耿业庭</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8C%83%E6%A2%A6.html" target="_blank">范梦</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E6%80%9D%E6%80%A1.html" target="_blank">钱思怡</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B4%E5%A4%9A....html" target="_blank">更多...</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%A9%A7%E5%9B%A1.html" target="_blank">胡婧囡</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%97%96%E7%8F%82.html" target="_blank">张旖珂</a>&nbsp;						</div>
						<div class="module-item-style video-text">镇魔天尊陈长生，为了却三桩婚约，入凡历练，却发现隐藏的巨大危机。他隐匿身份入赘林家，并凭借通天修为化解危局。他一路打脸逆袭，揭开天道杀局真相，以一人之躯逆天改命，终灭天道，护得红颜相守。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10065.html" class="module-item-title" title="天命在我手">天命在我手</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10071.html" title="拔刺" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261207-1/c020cd10f767f133512687a4677ee418.png" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="拔刺">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10071.html" title="拔刺">拔刺</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9E%97%E6%9F%8F%E5%8F%A1.html" target="_blank">林柏叡</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%99%8F%E7%B4%AB%E4%B8%9C.html" target="_blank">晏紫东</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%9C%86%E7%91%97.html" target="_blank">赵圆瑗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%81%E5%A3%81%E8%8D%A7.html" target="_blank">梁壁荧</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E7%9A%93%E9%94%8B.html" target="_blank">彭皓锋</a>&nbsp;						</div>
						<div class="module-item-style video-text">李彻与谢寒是从小一起长大的挚友，在东哥等不法分子的迫害下家破人亡。二人相约一起当警察，可阴差阳错之下，本该携手保卫兰卡安宁的二人却各自走上截然相反的道路。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10071.html" class="module-item-title" title="拔刺">拔刺</a>
				</div>
				<div class="module-item-text">全35集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10058.html" title="不夜港" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/9b534aee54ad7ec5161eabca2b15f885.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="不夜港">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10058.html" title="不夜港">不夜港</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%98%B3%E5%85%B5%E5%8D%93.html" target="_blank">阳兵卓</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E8%BD%A9%E5%AE%81.html" target="_blank">田轩宁</a>&nbsp;						</div>
						<div class="module-item-style video-text">繁城霍家易主，霍雪年掌家，神偷桑柔奉命盗金佛，误撞他的局。他步步逼近，她寸寸失守，他们彼此看穿，又共同沉沦。他们被害坠机雨林，在潮湿与温热的包裹下，经历生死考验与缱绻柔情后，走出绝境联手粉碎阴谋。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10058.html" class="module-item-title" title="不夜港">不夜港</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10051.html" title="笑探太平镇" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261127-1/7020aa85b541f17494efb20b91cd84f7.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="笑探太平镇">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10051.html" title="笑探太平镇">笑探太平镇</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%88%98%E9%87%91%E5%B1%B1.html" target="_blank">刘金山</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%A3%E7%92%90.html" target="_blank">宣璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E6%98%A5%E8%BE%89.html" target="_blank">董春辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E4%BE%9D%E8%94%93.html" target="_blank">何依蔓</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E4%B8%80%E8%88%9F.html" target="_blank">罗一舟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%98%8E%E7%A3%8A.html" target="_blank">李明磊</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%B3%E5%85%83%E6%A4%8D.html" target="_blank">柳元植</a>&nbsp;						</div>
						<div class="module-item-style video-text">民国时期，毒舌神探陆靖渊被贬太平镇，带着周雪宁等四位性格反差极大的新手女警搭档查案，师徒互怼闹乌龙，一边破解各类市井案件，一边追查寻宝越狱的黑道反派。复古无高科技的推理探案模式搭配反差人设，趣味十足、</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10051.html" class="module-item-title" title="笑探太平镇">笑探太平镇</a>
				</div>
				<div class="module-item-text">全22集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10060.html" title="从邪恶中拯救我" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/0696b18098699d9f776ac1b2ca0b477d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="从邪恶中拯救我">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10060.html" title="从邪恶中拯救我">从邪恶中拯救我</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%B8%A5%E5%AD%90%E8%B4%A4.html" target="_blank">严子贤</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E5%91%88%E7%8E%A5.html" target="_blank">侯呈玥</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%98%89%E6%87%8B.html" target="_blank">王嘉懋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E6%98%9F%E5%AE%87.html" target="_blank">卢星宇</a>&nbsp;						</div>
						<div class="module-item-style video-text">黑帮堂主霍霆熠与阮汐周一夜纠葛后意外失散，雨夜重逢，二人卷入帮派内斗与何家器官贩毒的黑暗阴谋。在复仇与求生中彼此羁绊，联手对抗罪恶势力，历经追杀、背叛与生死考验。霍霆熠为摧毁黑恶集团付出惨重代价，故事</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10060.html" class="module-item-title" title="从邪恶中拯救我">从邪恶中拯救我</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10059.html" title="她似巫山" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/400b4962b85a633ba667a326bc2320c9.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="她似巫山">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10059.html" title="她似巫山">她似巫山</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B5%B5%E6%8C%AF%E6%A0%8B.html" target="_blank">赵振栋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%89%E8%88%92%E4%BA%A6.html" target="_blank">吉舒亦</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8B%97%E5%A4%A9%E6%B7%BB.html" target="_blank">苗天添</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%80%9D%E7%A5%81.html" target="_blank">徐思祁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E8%AF%BA.html" target="_blank">姚诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%B2%90%E6%89%BF.html" target="_blank">陈沐承</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E4%B9%8B%E9%83%85.html" target="_blank">方之郅</a>&nbsp;						</div>
						<div class="module-item-style video-text">萧云漪（吉舒亦 饰）是侯府萧家最卑贱的养女，及笄之日被嫡长兄萧景行（赵振栋 饰）许配了一桩极其糟糕的婚事——嫁给臭名昭著的屠户为妾。为了改写下嫁的悲惨命运，云漪决心铤而走险，撩动清冷君子萧景行的情念。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10059.html" class="module-item-title" title="她似巫山">她似巫山</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10066.html" title="偶然回来的一天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/c49a821fa3b780caac2fe00d74be5dd2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="偶然回来的一天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10066.html" title="偶然回来的一天">偶然回来的一天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BF%90%E4%B9%90.html" target="_blank">俐乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%AF%97%E6%95%8F.html" target="_blank">陈诗敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%98%8A%E6%B3%BD.html" target="_blank">王昊泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%88%BF%E8%95%BE.html" target="_blank">房蕾</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E6%98%93.html" target="_blank">艾易</a>&nbsp;						</div>
						<div class="module-item-style video-text">科技霸总薄修沉和天才萌宝梁小译因一场意外互换灵魂，翻车不断的同居生活爆笑开启。可是为何总裁跟萌宝越看越像……</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10066.html" class="module-item-title" title="偶然回来的一天">偶然回来的一天</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10052.html" title="反诈对决" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261128-1/2bb4deefa2dc00f9d4408a69a3aa4929.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="反诈对决">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10052.html" title="反诈对决">反诈对决</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%B4%94%E9%9B%A8%E9%91%AB.html" target="_blank">崔雨鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E5%96%86%E5%AE%BD.html" target="_blank">常喆宽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%89%BA.html" target="_blank">李艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8A%A6%E9%91%AB.html" target="_blank">芦鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%9F%8F%E6%85%A7.html" target="_blank">李柏慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AA%86%E8%BE%BE%E5%8D%8E.html" target="_blank">骆达华</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E4%B8%81.html" target="_blank">马丁</a>&nbsp;						</div>
						<div class="module-item-style video-text">天才青年罗轩因得罪诈骗集团痛失亲人，化身卧底潜入犯罪集团，凭借技术与意志捣毁诈骗网络，探讨仇恨与正义、私刑与法理的抉择。…</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10052.html" class="module-item-title" title="反诈对决">反诈对决</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10063.html" title="持械入宋" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://imgx4f7k.web.zaka.live/chijixieru-s11-cover.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="持械入宋">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10063.html" title="持械入宋">持械入宋</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">宋末年，烽火连天。一支执行任务的现代五人小队，意外坠入时空隧道，全员携械穿越到大宋。队长林昭京片子冷静果决，统帅全局。狙击手谢长风、军械师马振邦--一口东北大碴子，战力拉满。通信兵王浩川--广东仔，情</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10063.html" class="module-item-title" title="持械入宋">持械入宋</a>
				</div>
				<div class="module-item-text">第1-11季</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10050.html" title="黑境2026" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261126-1/1aa1debd4cfadd4446601d41f7cab87f.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="黑境2026">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10050.html" title="黑境2026">黑境2026</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%91%A8%E5%B3%BB%E7%82%9C.html" target="_blank">周峻炜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E7%AC%B3%E6%B7%B3.html" target="_blank">马笳淳</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%87%AF%E4%B8%BD.html" target="_blank">张凯丽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%A2%A6%E7%A7%8B.html" target="_blank">孙梦秋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%98%89%E7%8F%88.html" target="_blank">张嘉珈</a>&nbsp;						</div>
						<div class="module-item-style video-text">工程师林彦晖遭黑帮构陷入狱。腹黑少爷顾景琛暗中布局，将他“养成”一把复仇之刀。出狱后两人假意决裂，林彦晖潜入黑帮卧底，揭开身世谜团与黑恶交易。最终兄弟并肩，在火凤凰母亲协助下，绝地反杀，洗清冤屈。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10050.html" class="module-item-title" title="黑境2026">黑境2026</a>
				</div>
				<div class="module-item-text">全20集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10045.html" title="庶女2026" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261123-1/39c8eaa6ec0cb5ba1ce58c607c0f91a3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="庶女2026">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10045.html" title="庶女2026">庶女2026</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%8F%B2.html" target="_blank">李菲</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BF%8A%E7%AC%94.html" target="_blank">王俊笔</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AF%E4%BA%88.html" target="_blank">刘芯予</a>&nbsp;						</div>
						<div class="module-item-style video-text">深宅冷院,她是任人践踏的庶女,权谋暗涌,她是步步为营的棋手,从尘埃里挣扎,向荣耀处登顶。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10045.html" class="module-item-title" title="庶女2026">庶女2026</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10048.html" title="骨鉴卿心" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261126-1/a016e8808baabce9e87a2ebc1d152fd9.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="骨鉴卿心">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10048.html" title="骨鉴卿心">骨鉴卿心</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%83%A1%E6%84%8F%E6%97%8B.html" target="_blank">胡意旋</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%AA%8F.html" target="_blank">陈骏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BD%B3%E7%90%B3.html" target="_blank">张佳琳</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%BF%B0%E9%97%BB.html" target="_blank">王翰闻</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E7%9B%B8.html" target="_blank">程相</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A6%8D%E6%B1%A0.html" target="_blank">刘妍池</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%8C%9C%E9%9B%85.html" target="_blank">杨茜雅</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自八寻的小说《少帅每天都在吃醋2：夫人又去命案现场了》。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10048.html" class="module-item-title" title="骨鉴卿心">骨鉴卿心</a>
				</div>
				<div class="module-item-text">全29集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10044.html" title="繁华落尽 第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261122-1/2fb47ae9a2310702d218c3d749f2a692.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="繁华落尽 第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10044.html" title="繁华落尽 第二季">繁华落尽 第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%AB%A5%E8%8B%A1%E8%90%B1.html" target="_blank">童苡萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%9C%E9%9D%96%E9%9C%96.html" target="_blank">果靖霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%9D%E6%98%8E%E5%A5%87.html" target="_blank">郝明奇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AA%86%E8%BE%BE%E5%8D%8E.html" target="_blank">骆达华</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B4%81%E5%84%BF.html" target="_blank">徐洁儿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E6%95%AC%E6%85%88.html" target="_blank">彭敬慈</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E7%BE%BD%E7%86%99.html" target="_blank">蒋羽熙</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E8%AF%BA.html" target="_blank">李嘉诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%AE%B6%E8%85%BE.html" target="_blank">宋家腾</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E7%80%9A.html" target="_blank">金瀚</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E6%BC%AA.html" target="_blank">钱漪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8E%9F%E6%B3%89.html" target="_blank">原泉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E4%B8%80%E9%9C%86.html" target="_blank">林一霆</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%A1%E9%B9%8F.html" target="_blank">信鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%96%9B%E5%AE%87%E6%A7%9F.html" target="_blank">薛宇槟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E6%98%9F%E6%87%BF.html" target="_blank">方星懿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%94%E5%AD%9D%E4%BF%A1.html" target="_blank">孔孝信</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%B3%BB%E7%82%9C.html" target="_blank">周峻炜</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8A%AE%E7%86%99.html" target="_blank">芮熙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%9D%99%E6%B5%B7.html" target="_blank">王静海</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E5%BA%B7%E5%AE%81.html" target="_blank">罗康宁</a>&nbsp;						</div>
						<div class="module-item-style video-text">图嘉盛被判终身监禁，入狱寻找关键神秘人老鬼。六弟赵陆劫囚被他拦下，繁花内部遭四哥聂峰和心腹白茹雪搅乱几乎瓦解，苏雨念、白曼妮暗中坚守。海风监狱里，图嘉盛与狱警夏雨嫣结盟，拉拢狱内势力取得老鬼信任。聂锋</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10044.html" class="module-item-title" title="繁华落尽 第二季">繁华落尽 第二季</a>
				</div>
				<div class="module-item-text">全26集</div>
			</div>
	                    					</div>
				</div>
			</div>
						<div class="module-list module-line-list tab-list" id="tab-list-3">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8647.html" title="2025香港小姐竞选决赛" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2924808695.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="2025香港小姐竞选决赛">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>港台</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8647.html" title="2025香港小姐竞选决赛">2025香港小姐竞选决赛</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B0%B9%E5%AB%A3.html" target="_blank">李尹嫣</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%98%E5%92%8F%E5%AE%81.html" target="_blank">甘咏宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%8D%8E%E8%8B%B1.html" target="_blank">蔡华英</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8E%AB%E5%87%A1.html" target="_blank">莫凡</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E9%98%85%E9%81%A5.html" target="_blank">曾阅遥</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E6%96%87%E6%85%A7.html" target="_blank">朱文慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%BD%E5%AE%87%E7%90%AA.html" target="_blank">施宇琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B2%B3%E5%87%A1%E8%8D%BB.html" target="_blank">岳凡荻</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%92%8F%E8%AF%97.html" target="_blank">陈咏诗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%87%E9%9B%85%E4%BB%AA.html" target="_blank">文雅仪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%81%E5%80%A9%E8%90%B1.html" target="_blank">梁倩萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BA%84%E9%9D%99%E7%92%9F.html" target="_blank">庄静璟</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A2%81%E6%96%87%E9%9D%99.html" target="_blank">袁文静</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E5%92%8F%E5%A4%9A.html" target="_blank">何咏多</a>&nbsp;						</div>
						<div class="module-item-style video-text">《2025香港小姐竞选决赛》是中国香港2025年播出的节目，由李尹嫣、甘咏宁、蔡华英、莫凡、曾阅遥、朱文慧、施宇琪、岳凡荻、陈咏诗、文雅仪、梁倩萱、庄静璟、袁文静、何咏多等出演。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8647.html" class="module-item-title" title="2025香港小姐竞选决赛">2025香港小姐竞选决赛</a>
				</div>
				<div class="module-item-text">HD高清</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8635.html" title="王牌对王牌 第九季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://s1.imagehub.cc/images/2025/08/31/ba4c6291b773c8c27bc73167cdaa073a.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="王牌对王牌 第九季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8635.html" title="王牌对王牌 第九季">王牌对王牌 第九季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E5%9B%BD%E5%BC%BA.html" target="_blank">唐国强</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%B3%E6%99%93%E5%BD%A4.html" target="_blank">关晓彤</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E4%BA%9A%E8%BD%A9.html" target="_blank">宋亚轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E6%BA%A2.html" target="_blank">沙溢</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%BF%AA.html" target="_blank">杨迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E9%9D%96.html" target="_blank">金靖</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E6%B4%8B.html" target="_blank">于洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E6%98%B1%E7%95%85.html" target="_blank">彭昱畅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%88%E6%B6%9B.html" target="_blank">沈涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%88%E8%85%BE.html" target="_blank">沈腾</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%B9%82.html" target="_blank">杨幂</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AC%A7%E8%B1%AA.html" target="_blank">欧豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E9%98%B3.html" target="_blank">张天阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%93%9D%E7%9B%88%E8%8E%B9.html" target="_blank">蓝盈莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%B5%B7%E5%AE%87.html" target="_blank">张海宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BE%E5%86%B0.html" target="_blank">贾冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%A2%A6.html" target="_blank">李梦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B9%83%E6%96%87.html" target="_blank">李乃文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E6%BB%A1.html" target="_blank">冯满</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B2%88%E9%98%B3.html" target="_blank">小沈阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%98%89%E7%A5%BA.html" target="_blank">马嘉祺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E7%A8%8B%E9%91%AB.html" target="_blank">丁程鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%80%80%E6%96%87.html" target="_blank">刘耀文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%9C%9F%E6%BA%90.html" target="_blank">张真源</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%A5%E6%B5%A9%E7%BF%94.html" target="_blank">严浩翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BA%E5%B3%BB%E9%9C%96.html" target="_blank">贺峻霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B8%A4.html" target="_blank">黄渤</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8C%83%E4%B8%9E%E4%B8%9E.html" target="_blank">范丞丞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E8%BF%9C.html" target="_blank">常远</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E7%90%A6.html" target="_blank">李嘉琦</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%98%E8%88%AA.html" target="_blank">付航</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%97%AB%E5%A6%AE.html" target="_blank">闫妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%99%93%E6%98%8E.html" target="_blank">黄晓明</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%88%E6%9B%A6.html" target="_blank">张予曦</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%98%8E%E6%B5%A9.html" target="_blank">徐明浩</a>&nbsp;						</div>
						<div class="module-item-style video-text">新朋老友已就位，这场欢笑盛宴等你入席！</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8635.html" class="module-item-title" title="王牌对王牌 第九季">王牌对王牌 第九季</a>
				</div>
				<div class="module-item-text">更新至0830期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8562.html" title="一见你就笑 2025" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/d51b02b7022df05fd3dd9637726d31fc.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一见你就笑 2025">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8562.html" title="一见你就笑 2025">一见你就笑 2025</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%A9%AC%E4%B8%9C.html" target="_blank">马东</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%AF%9E.html" target="_blank">李诞</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%BF%AA.html" target="_blank">杨迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%BF%97%E8%83%9C.html" target="_blank">徐志胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%85%B7%E8%97%A4.html" target="_blank">酷藤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%9F%B3%E5%87%AF.html" target="_blank">石凯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E8%B6%8A.html" target="_blank">杨超越</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%8E%89%E9%9B%AF.html" target="_blank">王玉雯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A5%9D%E7%BB%AA%E4%B8%B9.html" target="_blank">祝绪丹</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E5%AD%90%E5%BC%98%E5%87%A1.html" target="_blank">黄子弘凡</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E5%98%89%E7%91%9E.html" target="_blank">田嘉瑞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8C%85%E4%B8%8A%E6%81%A9.html" target="_blank">包上恩</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E4%B8%80%E6%B1%80.html" target="_blank">沙一汀</a>&nbsp;						</div>
						<div class="module-item-style video-text">由李诞、杨迪、徐志胜与其他MC团组成新一届的“超开心见笑生”，每期飞行嘉宾根据嘉宾属性以不同身份进入节目，如插班生、隔壁校友、代课老师等。通过TALKING、主题游戏互动、盲盒舞台等综艺环节来进行单期</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8562.html" class="module-item-title" title="一见你就笑 2025">一见你就笑 2025</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8581.html" title="姐姐当家" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/2755972fdc93e391ab98a02d8a39b253.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="姐姐当家">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8581.html" title="姐姐当家">姐姐当家</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B0%A2%E5%A8%9C.html" target="_blank">谢娜</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E7%92%87.html" target="_blank">董璇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%90%B3.html" target="_blank">王琳</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%87%E5%8D%83%E6%83%A0.html" target="_blank">万千惠</a>&nbsp;						</div>
						<div class="module-item-style video-text">国内第一档熟龄女性观察节目，以不同生活状态下当代独立女性们的生活为样本，探讨和女性相关的“选择”、“情感”、“家庭”等社会议题。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8581.html" class="module-item-title" title="姐姐当家">姐姐当家</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8580.html" title="森林进化论2025" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/0ce4551ef8d0499f330152ed1b9e6c98.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="森林进化论2025">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8580.html" title="森林进化论2025">森林进化论2025</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">《森林进化论2025》是一档沉浸式脑力策略博弈竞技综艺。各界优秀青年齐聚于“森林”之中，通过多维竞技体系，在相互制衡的规则之下，将丛林法则的残酷性与策略性推向极致，完成一场场专属于智者间的公平对决。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8580.html" class="module-item-title" title="森林进化论2025">森林进化论2025</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8579.html" title="中餐厅·非洲创业季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/549e29611178452b0b6b506548c02ab2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="中餐厅·非洲创业季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8579.html" title="中餐厅·非洲创业季">中餐厅·非洲创业季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">《中餐厅·非洲创业季》是一档青春合伙人经营体验综N代节目。本季节目将前往“摩洛哥”进行录制，并将以“调研、经营、挑战”三个阶段的餐厅“真创业”为内容核心展开“非比寻常”的经营之路。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8579.html" class="module-item-title" title="中餐厅·非洲创业季">中餐厅·非洲创业季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8565.html" title="假期中的她们" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/f7cc7093247d68d0960bc4c990739dc4.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="假期中的她们">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span></span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8565.html" title="假期中的她们">假期中的她们</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%89%BA%E5%BD%A4.html" target="_blank">李艺彤</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%8B%B1.html" target="_blank">黄英</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%BE%B7%E5%AE%B9.html" target="_blank">陈德容</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%93%89.html" target="_blank">王蓉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%9F%E4%B8%80%E7%87%95.html" target="_blank">江一燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%AA%E8%99%B9%E6%B4%81.html" target="_blank">倪虹洁</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%99%9F.html" target="_blank">李晟</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%B0%8F%E5%A9%89.html" target="_blank">张小婉</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AE%A1%E4%B9%90.html" target="_blank">管乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E7%90%A6.html" target="_blank">李嘉琦</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E4%BD%A9%E5%B2%91.html" target="_blank">侯佩岑</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%93%E8%90%83%E9%9B%AF.html" target="_blank">邓萃雯</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%A6%8D%E9%9C%8F.html" target="_blank">宋妍霏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%90%9F%E5%90%9F.html" target="_blank">马吟吟</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E4%BA%88%E5%BD%A4.html" target="_blank">罗予彤</a>&nbsp;						</div>
						<div class="module-item-style video-text">15位高能量的姐姐们，将前往四个中国小城，通过搜寻城市撕拉片中隐藏的线索，解锁各个小城的独特主题玩法。过程中，姐姐们不仅会向观众全方位展现小城文化特色，更会以一种轻松愉悦的方式，讲述她们在假期中的精彩</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8565.html" class="module-item-title" title="假期中的她们">假期中的她们</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8568.html" title="花儿与少年·同心季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/5fcf874795d53f8e47caae30de0a58a3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="花儿与少年·同心季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8568.html" title="花儿与少年·同心季">花儿与少年·同心季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%A3%E8%8B%B1.html" target="_blank">那英</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%95%B0.html" target="_blank">陈数</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E6%80%9D%E7%BA%AF.html" target="_blank">马思纯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B2%81.html" target="_blank">李沁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%9B%85%E7%90%AA.html" target="_blank">张雅琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BE%9A%E4%BF%8A.html" target="_blank">龚俊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%9A%E6%84%8F.html" target="_blank">张晚意</a>&nbsp;						</div>
						<div class="module-item-style video-text">全方位记录花少团在共建“一带一路”合作项目、中外民间交流、中企海外发展等多维场景下的真实体验，生动诠释“同舟共济·同心协力”的时代主题，呈现中国与世界共建共享、命运与共的青春故事。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8568.html" class="module-item-title" title="花儿与少年·同心季">花儿与少年·同心季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8594.html" title="你好星期六" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/f9cb3124b5a22b133f21273ef2cb0695.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="你好星期六">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8594.html" title="你好星期六">你好星期六</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BD%95%E7%82%85.html" target="_blank">何炅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AA%80%E5%81%A5%E6%AC%A1.html" target="_blank">檀健次</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E9%9B%AA%E7%90%B4.html" target="_blank">李雪琴</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%A6%E9%9C%84%E8%B4%A4.html" target="_blank">秦霄贤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%B9%A4%E6%A3%A3.html" target="_blank">王鹤棣</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%98%8E%E6%98%8A.html" target="_blank">黄明昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E6%96%87%E9%9D%99.html" target="_blank">蔡文静</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%B0%8F%E6%A3%A0.html" target="_blank">赵小棠</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E7%A6%A7.html" target="_blank">冯禧</a>&nbsp;						</div>
						<div class="module-item-style video-text">节目重点围绕艺人艺能的全面深度挖掘、流光溢彩的精品表演秀的创意呈现、最具热点的社会性话题输出等方面进行设计。何炅、冯禧担任主持人，檀健次、李雪琴、秦霄贤、王鹤棣、蔡文静、赵小棠、黄明昊等担任阶段性常驻</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8594.html" class="module-item-title" title="你好星期六">你好星期六</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8578.html" title="披荆斩棘2025" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/760ecd81f16f7038adaeef079aa1b69e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="披荆斩棘2025">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8578.html" title="披荆斩棘2025">披荆斩棘2025</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%8B.html" target="_blank">张晋</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%89%BF%E9%93%89.html" target="_blank">李承铉</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%A4%8F.html" target="_blank">胡夏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%97%B8.html" target="_blank">孙旸</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%B0%8F%E6%98%A5.html" target="_blank">陈小春</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E6%9F%8F%E8%B1%AA.html" target="_blank">周柏豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%99%93%E5%B3%B0.html" target="_blank">林晓峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%BA%E9%9C%96.html" target="_blank">张智霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E5%BF%97%E9%91%AB.html" target="_blank">朱志鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%B3%BD%E7%A6%B9.html" target="_blank">张泽禹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%9E%81.html" target="_blank">张极</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%A6%E8%88%AA.html" target="_blank">左航</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8B%8F%E6%96%B0%E7%9A%93.html" target="_blank">苏新皓</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E9%AD%8F%E6%B4%B2.html" target="_blank">许魏洲</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E6%B8%8A%E5%AE%87.html" target="_blank">谢渊宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%98%93%E9%91%AB.html" target="_blank">易鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E9%99%85%E6%9C%9D.html" target="_blank">马际朝</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BC%AF%E8%BF%9C.html" target="_blank">伯远</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E5%8D%BF%E5%B0%98.html" target="_blank">高卿尘</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%BD%B0.html" target="_blank">刘彰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8B%8F%E9%86%92.html" target="_blank">苏醒</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%93%AE%E4%BA%AE.html" target="_blank">王铮亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BF%9C.html" target="_blank">张远</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%A0%8E%E9%91%AB.html" target="_blank">王栎鑫</a>&nbsp;<a href="/index.php/vod/search/actor/MC%E7%83%AD%E7%8B%97.html" target="_blank">MC热狗</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A3%9E%E8%B4%BC.html" target="_blank">飞贼</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E9%9C%87.html" target="_blank">丁震</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E4%B8%80%E6%B1%80.html" target="_blank">沙一汀</a>&nbsp;						</div>
						<div class="module-item-style video-text">《披荆斩棘2025》是由芒果TV自制的一档男性全景音乐竞演综艺。节目邀请28位嘉宾，共7支队伍，决出荣耀战队，诞生披荆斩棘滚烫家族最强团体。通过跨越代际的舞台竞演与文化交融，诠释新时代男性“逆水行舟，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8578.html" class="module-item-title" title="披荆斩棘2025">披荆斩棘2025</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8564.html" title="地球超新鲜" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/300264ac913f3f40693edd3fa5dee0d8.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="地球超新鲜">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8564.html" title="地球超新鲜">地球超新鲜</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%AD%99%E7%BA%A2%E9%9B%B7.html" target="_blank">孙红雷</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B9%83%E6%96%87.html" target="_blank">李乃文</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%B5%AB.html" target="_blank">陈赫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%87%E5%AE%81.html" target="_blank">刘宇宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BE%9A%E4%BF%8A.html" target="_blank">龚俊</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%98%9F%E6%97%AD.html" target="_blank">陈星旭</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%8E%89%E9%9B%AF.html" target="_blank">王玉雯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AC%A7%E9%98%B3%E5%A8%A3%E5%A8%A3.html" target="_blank">欧阳娣娣</a>&nbsp;						</div>
						<div class="module-item-style video-text">地球团从中国出发，感受北纬40度的烟火气，通过游戏任务解锁国内外各地新鲜的景、新鲜的食、新鲜的人、新鲜的文化，传递中国特色文化的温度，碰撞融贯中西古今的崭新精神力量。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8564.html" class="module-item-title" title="地球超新鲜">地球超新鲜</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8563.html" title="密室大逃脱7 大神版" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/f15e9d637263461b77a7b1754deb9327.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="密室大逃脱7 大神版">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8563.html" title="密室大逃脱7 大神版">密室大逃脱7 大神版</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%81%AB%E6%A0%91.html" target="_blank">火树</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%87%E9%9F%AC.html" target="_blank">文韬</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E6%80%9D%E9%92%A7.html" target="_blank">齐思钧</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E8%BF%90%E6%99%A8.html" target="_blank">何运晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E6%81%A9%E9%BD%90.html" target="_blank">曹恩齐</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%B3%BD%E6%9E%97.html" target="_blank">吴泽林</a>&nbsp;						</div>
						<div class="module-item-style video-text">《密室大逃脱7 大神版》是芒果TV超大型密室逃脱真人秀《密室大逃脱》的官方定制衍生节目。节目邀请大神玩家进入全封闭的未知密室，根据线索进行推理解密，开启全新空间，还原故事背景，直至全员逃脱。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8563.html" class="module-item-title" title="密室大逃脱7 大神版">密室大逃脱7 大神版</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8577.html" title="心动的信号 第八季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/071b871dd9ca59d50f29dd919fcb5c21.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="心动的信号 第八季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8577.html" title="心动的信号 第八季">心动的信号 第八季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">&amp;nbsp;心动八再度浪漫回归定义恋综爆款不断推高天花板。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8577.html" class="module-item-title" title="心动的信号 第八季">心动的信号 第八季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8587.html" title="一饭封神" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/bba3b3e5e920371576725624602d9162.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一饭封神">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8587.html" title="一饭封神">一饭封神</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B0%A2%E9%9C%86%E9%94%8B.html" target="_blank">谢霆锋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%8B%87.html" target="_blank">张勇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E6%B0%B8%E9%BA%92.html" target="_blank">郑永麒</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%99%93%E5%8D%BF.html" target="_blank">陈晓卿</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%AF%9E.html" target="_blank">李诞</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E5%9B%BD%E9%94%8B.html" target="_blank">谭国锋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%98%89%E7%8E%B2.html" target="_blank">刘嘉玲</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%8D%93%E5%A6%8D.html" target="_blank">蔡卓妍</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A5%9D%E7%BB%AA%E4%B8%B9.html" target="_blank">祝绪丹</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E7%9C%9F%E7%8F%8D%E7%8F%A0.html" target="_blank">丁真珍珠</a>&nbsp;						</div>
						<div class="module-item-style video-text">这是一档大型美食竞技综艺。100位优秀厨师带着对中华美食的尊重与热爱，借助炉台灶火，利用手中厨刀锅具，通过在节目中不同形式的比拼和挑战，开启一场中国美食界的巅峰对决，看最终谁能问鼎“厨神”之位，一饭封</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8587.html" class="module-item-title" title="一饭封神">一饭封神</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8561.html" title="战至巅峰 第四季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/d3088692670df6f93fc24062976a47f8.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="战至巅峰 第四季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8561.html" title="战至巅峰 第四季">战至巅峰 第四季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BB%98%E8%BE%9B%E5%8D%9A.html" target="_blank">付辛博</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%98%8E%E6%98%8A.html" target="_blank">黄明昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E6%B4%81.html" target="_blank">柯洁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%BF%BB.html" target="_blank">刘忻</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%B2%E7%86%A0%E6%98%9F.html" target="_blank">蒲熠星</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%98%89%E7%A5%BA.html" target="_blank">马嘉祺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E7%A8%8B%E9%91%AB.html" target="_blank">丁程鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E4%BA%9A%E8%BD%A9.html" target="_blank">宋亚轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%80%80%E6%96%87.html" target="_blank">刘耀文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%9C%9F%E6%BA%90.html" target="_blank">张真源</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%A5%E6%B5%A9%E7%BF%94.html" target="_blank">严浩翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BA%E5%B3%BB%E9%9C%96.html" target="_blank">贺峻霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%91%9E%E6%AC%A3.html" target="_blank">王瑞欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AD%A6%E8%89%BA.html" target="_blank">武艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E8%B6%8A.html" target="_blank">杨超越</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%90%AB%E9%9F%B5.html" target="_blank">张含韵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E6%9F%AF%E5%AE%87.html" target="_blank">周柯宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%A0%E7%BA%A6%E7%BF%B0.html" target="_blank">池约翰</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AC%A6%E9%BE%99%E9%A3%9E.html" target="_blank">符龙飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E9%9B%AA%E7%91%B6.html" target="_blank">曾雪瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E4%B8%80%E5%9B%B4.html" target="_blank">周一围</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%A6%8D%E5%B8%8C.html" target="_blank">陈妍希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%9B%E8%A1%8D%E4%B8%83.html" target="_blank">毛衍七</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%92%8C%E8%8B%8F.html" target="_blank">杨和苏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%B3%A5%E5%AE%87.html" target="_blank">陈峥宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E4%B8%80%E6%B1%80.html" target="_blank">沙一汀</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E7%A6%8F%E6%9D%B0%E5%B0%BC.html" target="_blank">艾福杰尼</a>&nbsp;						</div>
						<div class="module-item-style video-text">《战至巅峰4》是一档采用 “赛事+真人秀”叙事模型的电竞综艺。本季邀请圈内自带社交关系的好友们组成原生战队，全程以战队为单位开展训练、参与竞技。节目聚焦各战队在内部压力与外部挑战并存的高压竞技环境中，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8561.html" class="module-item-title" title="战至巅峰 第四季">战至巅峰 第四季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8567.html" title="毛血汪" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1e06ec8cf0abf417f8c787235f66f350.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="毛血汪">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8567.html" title="毛血汪">毛血汪</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%AF%9B%E4%B8%8D%E6%98%93.html" target="_blank">毛不易</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E9%9B%AA%E7%90%B4.html" target="_blank">李雪琴</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%83%E5%AE%9D.html" target="_blank">元宝</a>&nbsp;						</div>
						<div class="module-item-style video-text">《毛雪汪》是一档以原生朋友关系为切入点的场景化真人秀综艺节目。节目以友情为纽带，以“毛雪汪之家”为主要拍摄场景，讲述每周在这里相聚的毛不易、李雪琴和他们朋友之间真实有趣的故事，在嬉笑中撕开生活日常的现</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8567.html" class="module-item-title" title="毛血汪">毛血汪</a>
				</div>
				<div class="module-item-text">更新至0827期</div>
			</div>
	                    					</div>
				</div>
			</div>
						<div class="module-list module-line-list tab-list" id="tab-list-20">
				<div class="module-items scroll-box">
					<div class="scroll-content">
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8909.html" title="三星堆里有个村" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/c61a0d2d9fdd8659981195ed25aa695b.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="三星堆里有个村">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">纪录</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8909.html" title="三星堆里有个村">三星堆里有个村</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E5%93%81%E6%B2%85.html" target="_blank">黄品沅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%BF%AA.html" target="_blank">杨迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E6%B5%B7%E7%87%95.html" target="_blank">赵海燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AD%86%E6%80%A1.html" target="_blank">张歆怡</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%95%E6%98%80%E5%B3%B0.html" target="_blank">吕昀峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%BA%AE.html" target="_blank">赵亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E4%BB%AA%E4%BC%9F.html" target="_blank">刘仪伟</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E5%BD%A7%E5%9E%9A.html" target="_blank">郑彧垚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%9B%E6%98%8E%E7%9D%BF.html" target="_blank">毛明睿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BA%9E%E6%B6%A6%E5%AE%87.html" target="_blank">庞润宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%B0%8F%E7%BA%A2.html" target="_blank">张小红</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E6%99%93%E7%90%B4.html" target="_blank">曾晓琴</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%9B%E7%A6%B9%E4%BF%8A%E8%BE%B0.html" target="_blank">毛禹俊辰</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%8F%8D%E7%8F%8D.html" target="_blank">魏珍珍</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B4%AB%E9%B8%A2.html" target="_blank">紫鸢</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E5%B0%91%E8%A7%81.html" target="_blank">侯少见</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%AB%E5%85%B4%E4%B9%89.html" target="_blank">巫兴义</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7%E6%B3%A2.html" target="_blank">黄海波</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BD%A6%E5%A4%A7%E5%85%A8.html" target="_blank">车大全</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%B8%9D.html" target="_blank">周帝</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B9%9B%E7%91%9E%E9%9B%AA.html" target="_blank">湛瑞雪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E6%B0%B8%E5%8D%8E.html" target="_blank">马永华</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%BF%E7%8E%89%E5%A9%B7.html" target="_blank">卿玉婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%9C%9F%E5%86%9B.html" target="_blank">刘期军</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%A9%E6%88%90%E8%89%AF.html" target="_blank">温成良</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%AF%97%E5%85%B5.html" target="_blank">刘诗兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E6%B6%A6%E6%B3%A2.html" target="_blank">罗润波</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E4%B8%AD%E8%BF%B0.html" target="_blank">林中述</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B9%9B%E6%96%B9%E4%BF%9D.html" target="_blank">湛方保</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8C%83%E4%BC%A6%E5%BB%BA.html" target="_blank">范伦建</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%9B%9B%E6%B1%9F.html" target="_blank">魏盛江</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%8F%8B%E9%A1%BA.html" target="_blank">王友顺</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%B8%E6%B4%AA%E6%B8%85.html" target="_blank">游洪清</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%98%8E%E4%B8%BE.html" target="_blank">林明举</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A2%81%E5%AE%97%E4%BF%8A.html" target="_blank">袁宗俊</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%99%E8%AF%97%E6%B5%B7.html" target="_blank">余诗海</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BA%84%E6%99%AF%E4%BC%9F.html" target="_blank">庄景伟</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%BF%E5%B0%9A%E5%86%9B.html" target="_blank">卿尚军</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E5%85%B4%E5%88%A9.html" target="_blank">黄兴利</a>&nbsp;						</div>
						<div class="module-item-style video-text">《三星堆里有个村》由宁夏局选送，黄河出版传媒集团、广汉市委宣传部出品，10分钟*8集，取景地为四川省广汉市三星堆遗址保护区，讲述了游戏玩家孙雯为寻找突然断更的游戏的作者“金乌”来到三星堆“星湾村”携手</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8909.html" class="module-item-title" title="三星堆里有个村">三星堆里有个村</a>
				</div>
				<div class="module-item-text">全8集</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8113.html" title="今年二十二" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.ffzy888.com/upload/vod/20250330-1/3abbefabf1a5a54a178e8e3d81bf2517.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="今年二十二">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">纪录</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8113.html" title="今年二十二">今年二十二</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E5%BF%85%E6%88%90.html" target="_blank">徐必成</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E6%80%9D%E6%BA%90.html" target="_blank">罗思源</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%81%92.html" target="_blank">林恒</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E6%B6%9B.html" target="_blank">蒋涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E9%BA%9F%E5%A8%81.html" target="_blank">孙麟威</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%A0%E6%99%93%E9%93%AD.html" target="_blank">池晓铭</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E4%BA%91%E9%A3%9E.html" target="_blank">彭云飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%AD%A3%E6%AD%A3.html" target="_blank">陈正正</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%89%98.html" target="_blank">李托</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%AE%87%E6%B5%A9.html" target="_blank">李宇浩</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A4%A9%E8%B1%AA.html" target="_blank">刘天豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E5%AE%B6%E9%B9%8F.html" target="_blank">卢家鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E9%87%91%E7%BF%94.html" target="_blank">吴金翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E8%82%B2%E6%B6%9B.html" target="_blank">吴育涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E5%96%86%E6%9D%B0.html" target="_blank">吴喆杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E6%89%BF%E5%B3%BB.html" target="_blank">谢承峻</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E9%91%AB%E8%93%81.html" target="_blank">许鑫蓁</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%B8%86.html" target="_blank">杨帆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%B6%9B.html" target="_blank">杨涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%B6%E5%BA%B7.html" target="_blank">叶康</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E7%BF%94%E4%BB%BB.html" target="_blank">于翔任</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%BA%86%E9%BE%99.html" target="_blank">曾庆龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E8%AF%A3%E6%B6%9B.html" target="_blank">周诣涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%BF%83%E8%8B%97.html" target="_blank">陈心苗</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E9%9B%AA%E7%A5%A5.html" target="_blank">刘雪祥</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%97%B6%E7%9A%93.html" target="_blank">时皓</a>&nbsp;						</div>
						<div class="module-item-style video-text">本片以“电竞入亚”为背景，揭秘亚运电竞首金诞生幕后故事，是中国首部亚运电竞夺金纪录电影。影片讲述22位王者荣耀职业电竞选手接到征召，平均年龄恰好22岁的他们进入训练营参加选拔，而最终只有6个人可以脱颖</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8113.html" class="module-item-title" title="今年二十二">今年二十二</a>
				</div>
				<div class="module-item-text">HD高清</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/41.html" title="一路前行 第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.bfzypic.com/upload/vod/20250104-1/6b0db0ab0b4d1eee60b013559180460f.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一路前行 第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">纪录</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/41.html" title="一路前行 第二季">一路前行 第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%83%A1%E6%AD%8C.html" target="_blank">胡歌</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%B6%9B.html" target="_blank">刘涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%BE%99.html" target="_blank">陈龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BE%B0%E4%BA%AE.html" target="_blank">张辰亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%AF%97%E8%AF%97.html" target="_blank">刘诗诗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E4%B8%80.html" target="_blank">林一</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A2%81%E5%BC%98.html" target="_blank">袁弘</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%86%B0%E5%8D%BF.html" target="_blank">胡冰卿</a>&nbsp;						</div>
						<div class="module-item-style video-text">上海广播电视台大型环保公益纪实节目、上海文化发展基金会市重大文艺创作资助项目《一路前行》第二季于1月4日起每周六晚20点档在东方卫视播出。胡歌、刘涛、陈龙携手刘诗诗、袁弘、林一、王昱珩、胡冰卿，在“科</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/41.html" class="module-item-title" title="一路前行 第二季">一路前行 第二季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8000.html" title="黑鹰坠落：死里逃生" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.bfzypic.com/upload/vod/20250210-1/f77598d50d9c793fce95c44979cd91a2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="黑鹰坠落：死里逃生">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">纪录</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8000.html" title="黑鹰坠落：死里逃生">黑鹰坠落：死里逃生</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">《黑鹰坠落：死里逃生》(2025)是一部纪录片，于2025年2月10日首播。该片聚焦于1993年10月3日，美国陆军游骑兵和三角洲特种部队在摩加迪沙执行任务，试图抓捕效忠于将军穆罕默德·法拉·艾迪德的</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8000.html" class="module-item-title" title="黑鹰坠落：死里逃生">黑鹰坠落：死里逃生</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/118.html" title="风味人间第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2596089823.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="风味人间第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">纪录</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/118.html" title="风味人间第二季">风味人间第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%AB%8B%E5%AE%8F.html" target="_blank">李立宏</a>&nbsp;						</div>
						<div class="module-item-style video-text">因为地理环境、文明历程和物产丰厚程度不尽相同，人们对食物的处理时而天差地别，时而异曲同工。不约而同的选择，造就世界的丰富多彩和殊途同归。　　《风味人间》第2季，共8集，从全世界的角度出发，在特色鲜明的</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/118.html" class="module-item-title" title="风味人间第二季">风味人间第二季</a>
				</div>
				<div class="module-item-text">4K</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/173.html" title="亚洲" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2914806256.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="亚洲">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">纪录</span>
						<span>英国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/173.html" title="亚洲">亚洲</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">大卫·爱登堡爵士倾情呈现了《亚洲》这部七集系列片，本片将带领观众深入这片全球面积最大的大陆，发掘令人惊叹的野生动物和自然奇观。这一系列节目展现了地球上这个非凡大陆的每个角落，亚洲摄人心魄的美景及其丰富</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/173.html" class="module-item-title" title="亚洲">亚洲</a>
				</div>
				<div class="module-item-text">4K双语</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7381.html" title="地球之声" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2904996544.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="地球之声">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">纪录</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7381.html" title="地球之声">地球之声</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%B1%A4%E5%A7%86%C2%B7%E5%B8%8C%E5%BE%B7%E5%8B%92%E6%96%AF%E9%A1%BF.html" target="_blank">汤姆·希德勒斯顿</a>&nbsp;						</div>
						<div class="module-item-style video-text">Immersiveaudiorevealstheunexpected,unfamiliaranduntoldwaysinwhichanimalscommunicatearoundtheworld.Na</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7381.html" class="module-item-title" title="地球之声">地球之声</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7414.html" title="中国考古大会" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img1.doubanio.com/view/photo/s_ratio_poster/public/p2751477860.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="中国考古大会">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2021</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7414.html" title="中国考古大会">中国考古大会</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%AB%AF%E7%AB%AF.html" target="_blank">王端端</a>&nbsp;						</div>
						<div class="module-item-style video-text">《中国考古大会》是由中央广播电视总台联合国家文物局、中国社会科学院共同制作的考古空间探秘类文化节目，由王端端主持。该节目围绕中国考古学百年历程中的重大考古发现、文化遗存、遗址文物等，将考古发掘研究与史</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7414.html" class="module-item-title" title="中国考古大会">中国考古大会</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7416.html" title="典籍里的中国 第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2881605354.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="典籍里的中国 第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2022</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7416.html" title="典籍里的中国 第二季">典籍里的中国 第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%92%92%E8%B4%9D%E5%AE%81.html" target="_blank">撒贝宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%98%89%E5%AE%81.html" target="_blank">王嘉宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E7%A7%8B%E6%88%90.html" target="_blank">郭秋成</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%95%E5%BD%A6%E5%90%9B.html" target="_blank">毕彦君</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AE%B5%E5%A5%95%E5%AE%8F.html" target="_blank">段奕宏</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%87%E8%8C%9C.html" target="_blank">万茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E5%8B%87%E5%B2%B1.html" target="_blank">丁勇岱</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%A3%AE.html" target="_blank">王森</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%A8%BE.html" target="_blank">吴樾</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E5%80%A9.html" target="_blank">吴倩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E6%98%8A%E9%9C%96.html" target="_blank">韩昊霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E4%BD%A9%E7%90%A6.html" target="_blank">刘佩琦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B5%B7%E4%B8%80%E5%A4%A9.html" target="_blank">海一天</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%AE%E5%BA%86.html" target="_blank">修庆</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%81%E7%90%86.html" target="_blank">宁理</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%88%90%E6%B3%B0%E7%87%8A.html" target="_blank">成泰燊</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%8A%B2%E6%9D%BE.html" target="_blank">王劲松</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%99%93.html" target="_blank">陈晓</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%81%A5.html" target="_blank">李健</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%9F%B3%E5%85%86%E7%90%AA.html" target="_blank">石兆琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%BA%90.html" target="_blank">杜源</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E6%96%87%E5%BF%A0.html" target="_blank">马文忠</a>&nbsp;						</div>
						<div class="module-item-style video-text">节目第二季将精选《永乐大典》《汉书》《礼记》《诗经》《越绝书》《文心雕龙》《齐民要术》《水经注》《说文解字》《茶经》等经典典籍，延续第一季“文化访谈+戏剧+影视化”的表达方式，在叙事方法、表达手段及舞</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7416.html" class="module-item-title" title="典籍里的中国 第二季">典籍里的中国 第二季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7417.html" title="典籍里的中国" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2634927073.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="典籍里的中国">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2021</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7417.html" title="典籍里的中国">典籍里的中国</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%92%92%E8%B4%9D%E5%AE%81.html" target="_blank">撒贝宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%AA%E5%A4%A7%E7%BA%A2.html" target="_blank">倪大红</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%A8%BE.html" target="_blank">吴樾</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E4%BD%B3%E4%BC%A6.html" target="_blank">宋佳伦</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%98%89%E5%AE%81.html" target="_blank">王嘉宁</a>&nbsp;						</div>
						<div class="module-item-style video-text">该节目是由中央广播电视总台央视综合频道联合央视创造传媒、中国国家话剧院全新原创的大型文化节目。节目聚焦优秀中华文化典籍，通过时空对话的创新形式，以“戏剧+影视+文化访谈”的表现方法，讲述典籍在五千年历</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7417.html" class="module-item-title" title="典籍里的中国">典籍里的中国</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7052.html" title="香港小姐竞选1973-2023合集" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2897389066.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="香港小姐竞选1973-2023合集">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2023</span>
						<span class="video-class">纪录</span>
						<span>中国香港</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7052.html" title="香港小姐竞选1973-2023合集">香港小姐竞选1973-2023合集</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%83%AD%E7%8F%AE%E6%96%87.html" target="_blank">郭珮文</a>&nbsp;						</div>
						<div class="module-item-style video-text">香港TVB今日宣布，《2023香港小姐竞选决赛》将于8月27日隆重举行。经过多轮甄选及《2023香港小姐竞选终极面试》严格考验及专业评审团的评选后，17位候选佳丽顺利晋级正式入围，将角逐本年度香港小姐</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7052.html" class="module-item-title" title="香港小姐竞选1973-2023合集">香港小姐竞选1973-2023合集</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6806.html" title="长江之恋" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://ali.lvdoui.top/upload/vod/20240201-1/91539858b57c8e72ce049fc35151fcc2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="长江之恋">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2019</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6806.html" title="长江之恋">长江之恋</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%86%85%E8%AF%A6.html" target="_blank">内详</a>&nbsp;						</div>
						<div class="module-item-style video-text">追溯人类漫长的足迹，不同的大陆上，一个又一个文明的发生与崛起，无一不是在大江大河边枝开叶漫。长江，世界上最伟大的河流之一，全长6380多公里，流域面积达180万平方公里，约占中国陆地总面积的五分之一，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6806.html" class="module-item-title" title="长江之恋">长江之恋</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6807.html" title="超级工程3：纵横中国" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://ali.lvdoui.top/upload/vod/20240201-1/f06f9dd684ef76697f7743fa789c94dd.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="超级工程3：纵横中国">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2017</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6807.html" title="超级工程3：纵横中国">超级工程3：纵横中国</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%A2%81%E9%9A%86%E5%B9%B3.html" target="_blank">袁隆平</a>&nbsp;						</div>
						<div class="module-item-style video-text">今天，中国的社会面貌发生了巨大的改观。这些变化发生在你我的身边，同时也引发了全球的关注。新一季的《超级工程》将带您进入中国——这个世界第二大经济体的核心。为您揭示推动这个国家运转的庞大系统工程，带您去</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6807.html" class="module-item-title" title="超级工程3：纵横中国">超级工程3：纵横中国</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6686.html" title="边疆行" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2248323493.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="边疆行">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2011</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6686.html" title="边疆行">边疆行</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%91%A8%E9%9B%AA%E6%A2%85.html" target="_blank">周雪梅</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E4%B8%BD%E5%A8%9C.html" target="_blank">蔡丽娜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8E%8E.html" target="_blank">刘莎</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A6%83%E7%8E%AB.html" target="_blank">覃玫</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E6%96%87%E9%A2%96.html" target="_blank">谭文颖</a>&nbsp;						</div>
						<div class="module-item-style video-text">《边疆行》，以新闻纪实的手法，用边行走边观察的方式，从广西防城港市出发到辽宁丹东，顺时针勾勒中国版图。穿越广西、云南、西藏、新疆、甘肃、内蒙古、黑龙江、吉林和辽宁中国陆路边疆9个省区，深入130多个县</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6686.html" class="module-item-title" title="边疆行">边疆行</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6687.html" title="荒野求生 第一季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img2.doubanio.com/view/photo/s_ratio_poster/public/p482407481.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="荒野求生 第一季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2006</span>
						<span class="video-class">纪录</span>
						<span>英国,美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6687.html" title="荒野求生 第一季">荒野求生 第一季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/Bear+Grylls.html" target="_blank">Bear Grylls</a>&nbsp;						</div>
						<div class="module-item-style video-text">Discovery频道真人秀节目，曾服役于英国特种部队的求生专家贝尔·格里尔斯每集被空降到一处环境恶劣、甚至有致命危险的无人地，如雨林、沙漠、丘陵、冰原等，浑身只携带一点简陋工具，由摄影小组全程记录他</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6687.html" class="module-item-title" title="荒野求生 第一季">荒野求生 第一季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    	                    	                <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6688.html" title="荒野求生  第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2515727327.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="荒野求生  第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2007</span>
						<span class="video-class">纪录</span>
						<span>英国,美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6688.html" title="荒野求生  第二季">荒野求生  第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/Bear+Grylls.html" target="_blank">Bear Grylls</a>&nbsp;<a href="/index.php/vod/search/actor/Kris+Thoemke.html" target="_blank">Kris Thoemke</a>&nbsp;						</div>
						<div class="module-item-style video-text">BeardropsintotheswampsofFlorida’sEverglades,whereatleast60touristsneedtoberescuedeachyear.Hetrudgest</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6688.html" class="module-item-title" title="荒野求生  第二季">荒野求生  第二季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
	                    					</div>
				</div>
			</div>
					</div>
				
<div class="module">
	<div class="module-heading">
		<h2 class="module-title">
					            <i class="icon-cate-zy"></i>
	             		    
		    多多电影</h2>
		<a class="more" href="/index.php/vod/type/id/1.html" title="更多多多电影">更多多多电影		<i class="icon-arrow-right-o"></i>
		</a>
	</div>
	<div class="module-list module-lines-list">
		<div class="module-items">
	      
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10076.html" title="什么意思夫妇" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261012-1/b664d6d38a747f86e19754e63c572c95.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="什么意思夫妇">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10076.html" title="什么意思夫妇">什么意思夫妇</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B2%88%E9%98%B3.html" target="_blank">小沈阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%88%E6%98%A5%E9%98%B3.html" target="_blank">沈春阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BE%E5%86%B0.html" target="_blank">贾冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E6%B4%8B.html" target="_blank">于洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%BF%94.html" target="_blank">魏翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%81%E9%BE%99.html" target="_blank">梁龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%90%9B%E8%81%AA.html" target="_blank">许君聪</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%B8%BD%E4%BA%91.html" target="_blank">王丽云</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A5%E5%8F%B7.html" target="_blank">句号</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%B5%81.html" target="_blank">刘流</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E7%8E%AB%E7%8E%AB.html" target="_blank">金玫玫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%99%A8.html" target="_blank">李晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E4%B8%BD%E5%A8%85.html" target="_blank">艾丽娅</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E6%98%8E.html" target="_blank">胡明</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E4%BA%91%E4%BA%91.html" target="_blank">韩云云</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E8%AF%97%E8%90%8C.html" target="_blank">蒋诗萌</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%B0%8F%E5%A9%89.html" target="_blank">张小婉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%BF%97%E8%83%9C.html" target="_blank">徐志胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A9%B9%E9%91%AB.html" target="_blank">詹鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A4%A7%E5%85%B5.html" target="_blank">大兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E9%A3%9E.html" target="_blank">李飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E9%87%8E.html" target="_blank">田野</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E8%89%BA%E7%9C%9F.html" target="_blank">徐艺真</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E8%BE%BE.html" target="_blank">柯达</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E7%91%9E.html" target="_blank">曹瑞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AD%90%E9%93%AD.html" target="_blank">王子铭</a>&nbsp;						</div>
						<div class="module-item-style video-text">同在一个屋檐下，日子却过得没滋没味。沈默（小沈阳 饰）和尤天意（沈春阳 饰）这对老夫老妻，究竟是怎么硬生生把N年婚姻，熬成了“对抗路”上的极限拉扯？！！！</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10076.html" class="module-item-title" title="什么意思夫妇">什么意思夫妇</a>
				</div>
				<div class="module-item-text">4K SDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10075.html" title="想你了" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260720-1/ecd3436331a8203029350ffff4a18313.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="想你了">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10075.html" title="想你了">想你了</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%AB%A0%E8%8B%A5%E6%A5%A0.html" target="_blank">章若楠</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E9%9D%96.html" target="_blank">金靖</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E5%BD%AC.html" target="_blank">任彬</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%AD%9D%E8%B0%A6.html" target="_blank">李孝谦</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%81%E7%A7%91.html" target="_blank">仁科</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%BB%8D%E5%88%9A.html" target="_blank">张绍刚</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A5%95%E8%81%AA.html" target="_blank">张奕聪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E9%91%AB.html" target="_blank">李嘉鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E8%BE%BE.html" target="_blank">柯达</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%B8%9F%E9%B8%9F.html" target="_blank">鸟鸟</a>&nbsp;						</div>
						<div class="module-item-style video-text">你见过最好的友情是什么样呢？高凡（章若楠饰）和汪美丽（金靖饰）她俩一定有发言权。从小时候相见时的“一眼定情”，再到长大后从北闯南的相伴同行，一路跌宕快乐走过二十余载，两人是彼此主动选择的“家人”。高凡</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10075.html" class="module-item-title" title="想你了">想你了</a>
				</div>
				<div class="module-item-text">4K杜比</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10074.html" title="去你的岛" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260815-1/3b8dcd929be4199edb4f53b597006d4e.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="去你的岛">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10074.html" title="去你的岛">去你的岛</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%8C%9C%E4%BA%91.html" target="_blank">杨茜云</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%A6%8F%E6%AD%A3.html" target="_blank">张福正</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E5%A9%89%E7%91%9C.html" target="_blank">孙婉瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%99%BD%E6%9C%9B%E6%96%87%E4%B8%80.html" target="_blank">白望文一</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E7%90%9B.html" target="_blank">钱琛</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B2%9B%E8%A4%80.html" target="_blank">何沛褀</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B4%AB%E5%A0%82%E5%AE%BF.html" target="_blank">紫堂宿</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%85%B0.html" target="_blank">林兰</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E7%A8%8B.html" target="_blank">马程</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%86%8A%E9%99%88%E6%8D%B7.html" target="_blank">熊陈捷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%91%E7%BF%A7.html" target="_blank">张云翧</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%81%82%E6%9B%A6%E6%98%A0.html" target="_blank">聂曦映</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E4%BA%9A%E6%8D%B7.html" target="_blank">胡亚捷</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%A8%9C.html" target="_blank">李娜</a>&nbsp;						</div>
						<div class="module-item-style video-text">失恋已经够难受了，前任还变成一只失忆兔子等你闯关找回记忆——这趟“上岛”奇幻又扎心。都市女孩王结香被一只千纸鹤带入奇幻小岛，与兔子形态的前男友殷显结伴冒险，在层层幻境中重新面对遗憾与过往，寻找和解的可</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10074.html" class="module-item-title" title="去你的岛">去你的岛</a>
				</div>
				<div class="module-item-text">4K HDR10+</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10061.html" title="侦战" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/877c98cb63b3e829aa7d1304895d7ca1.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="侦战">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10061.html" title="侦战">侦战</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%A4%A9%E4%B9%90.html" target="_blank">古天乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AD%A4%E6%B2%99.html" target="_blank">此沙</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E8%BE%BE%E5%8D%8E.html" target="_blank">任达华</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E5%90%9B%E8%B1%AA.html" target="_blank">谢君豪</a>&nbsp;						</div>
						<div class="module-item-style video-text">一名嫌疑犯于东城警署羁押仓内离奇蒸发。探员“默子”（古天乐 饰）奋力缉捕搜索，依然零线索、零头绪。百思莫解之际，默子接到匪夷所思的消息，逃犯被揭发身处市区的警务处总部档案库之中。反锁的仓库里，潜犯胸膛</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10061.html" class="module-item-title" title="侦战">侦战</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10033.html" title="极限逃生2026" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/b759bef8e928beddff9dd0823f771161.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="极限逃生2026">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10033.html" title="极限逃生2026">极限逃生2026</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%99%93%E5%AE%87.html" target="_blank">杜晓宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%9D%A4.html" target="_blank">刘坤</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%8D%AB.html" target="_blank">陈卫</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%99%BD%E5%87%AF%E5%8D%97.html" target="_blank">白凯南</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E4%B8%80%E5%A8%81.html" target="_blank">杨一威</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%B5%B7%E5%AE%87.html" target="_blank">张海宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9C%E8%B6%85.html" target="_blank">姜超</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%99%BE%E4%B9%94.html" target="_blank">张百乔</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%88%90%E6%80%9D.html" target="_blank">王成思</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B8%80%E9%9C%96.html" target="_blank">赵一霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%92%90.html" target="_blank">徐璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E9%93%B8%E8%83%9C.html" target="_blank">尹铸胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B2%E6%A0%85%E6%A0%85.html" target="_blank">曲栅栅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%90%8D.html" target="_blank">李萍</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%98%B1%E7%BF%B0.html" target="_blank">吴昱翰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%90%B4%E5%BD%AC.html" target="_blank">许吴彬</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E8%AF%9A.html" target="_blank">常诚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B5%B7%E9%93%B6.html" target="_blank">李海银</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E8%BE%89.html" target="_blank">朱辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%9D%E7%80%9A.html" target="_blank">郝瀚</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%A4%A7%E5%AE%9D.html" target="_blank">郭大宝</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E8%B4%9D%E5%B8%8C.html" target="_blank">尹贝希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E5%9C%86%E5%9C%86.html" target="_blank">方圆圆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%BE%9D%E6%B4%8B.html" target="_blank">李依洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%AB%E5%A2%A8.html" target="_blank">宫墨</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E7%A7%89%E7%8E%BA.html" target="_blank">侯秉玺</a>&nbsp;						</div>
						<div class="module-item-style video-text">一事无成的loser吴成在公司年会上偶遇自己的白月光林盛楠，前脚刚想与她再续前缘，后脚富二代舔狗付鑫就出面搅局，抓马关系还没扯清，便被卷入了一场突如其来的毒气泄漏危机，三人临时拼凑成“跑毒小队”，开启</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10033.html" class="module-item-title" title="极限逃生2026">极限逃生2026</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10029.html" title="寄生狂潮" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20261111-1/21d3c04acb7ffbb3bc2f9e66dfe50dd5.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="寄生狂潮">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10029.html" title="寄生狂潮">寄生狂潮</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E6%96%87%E9%BE%99.html" target="_blank">唐文龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%9B%AA%E8%8F%A1.html" target="_blank">张雪菡</a>&nbsp;						</div>
						<div class="module-item-style video-text">万渠台遭深海寄生虫肆虐，感染者化为嗜血恶鬼。水师聂云桥为搏前程，率领死囚小队登岛营救南安侯，竟与隐姓埋名的生父韩冲相遇。孤岛处处杀机，同行之人各怀鬼胎，背叛与牺牲接连上演。众人逐步揭开真相：这场恶鬼灾</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10029.html" class="module-item-title" title="寄生狂潮">寄生狂潮</a>
				</div>
				<div class="module-item-text">4K</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10025.html" title="我想留在你身边" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261106-1/709c9bd16fe8fe9f83aeb6ed89e70632.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="我想留在你身边">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10025.html" title="我想留在你身边">我想留在你身边</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%AF%95%E9%9B%AF%E7%8F%BA.html" target="_blank">毕雯珺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E8%93%9D%E9%80%97.html" target="_blank">何蓝逗</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%A0%9A%E8%BE%89.html" target="_blank">王砚辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E5%8B%87.html" target="_blank">侯勇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E9%9F%B5%E4%B9%8B.html" target="_blank">冯韵之</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%B7%B4%E7%89%B9%E5%B0%94.html" target="_blank">刘巴特尔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%AD%90%E8%BD%A9.html" target="_blank">胡子轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%8B%89.html" target="_blank">王勉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AE%B5%E5%8D%9A%E6%96%87.html" target="_blank">段博文</a>&nbsp;						</div>
						<div class="module-item-style video-text">古建筑修复师江南山（毕雯珺 饰）对医学院学生李艾（何蓝逗 饰）一见钟情。本以为是一场普通恋爱，江南山却无意发现李艾来自时间逆向的平行世界，彼此的时间线互为倒流——他的明天，是她的昨天。每一天都是唯一的</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10025.html" class="module-item-title" title="我想留在你身边">我想留在你身边</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10024.html" title="野兽之心" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260928-1/b8d47858dacba2dcd056d604c3c65841.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="野兽之心">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10024.html" title="野兽之心">野兽之心</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%B8%83%E6%8B%89%E5%BE%B7%C2%B7%E7%9A%AE%E7%89%B9.html" target="_blank">布拉德·皮特</a>&nbsp;<a href="/index.php/vod/search/actor/Uber.html" target="_blank">Uber</a>&nbsp;<a href="/index.php/vod/search/actor/J%C2%B7K%C2%B7%E8%A5%BF%E8%92%99%E6%96%AF.html" target="_blank">J·K·西蒙斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%89%E5%A8%9C%C2%B7%E5%85%B0%E8%B4%9D.html" target="_blank">安娜·兰贝</a>&nbsp;						</div>
						<div class="module-item-style video-text">在一场惨烈的坠机事故后，特种部队军官詹姆斯·贝尔蒙特（布拉德·皮特 饰）与他的军犬奥丁绝处逢生，被困于极寒险恶的阿拉斯加荒野。面对严酷极端的自然天险，一人一犬陷入了一场生死一线的极限求生战。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10024.html" class="module-item-title" title="野兽之心">野兽之心</a>
				</div>
				<div class="module-item-text">4K DV&amp;HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10023.html" title="复活男" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261106-1/e1cb51aa5b29957c6e89c7ebad065de0.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="复活男">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>韩国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10023.html" title="复活男">复活男</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%85%B7%E6%95%99%E7%84%95.html" target="_blank">具教焕</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B3%E6%89%BF%E6%B5%A9.html" target="_blank">申承浩</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9C%E5%85%B6%E6%B0%B8.html" target="_blank">姜其永</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E8%AF%97%E9%9B%85.html" target="_blank">金诗雅</a>&nbsp;						</div>
						<div class="module-item-style video-text">在面试中数度落选的求职者石焕（具教焕 饰），即使正处在人生最失意的时刻，身边仍有挚友英夏（姜其永 饰）的毒舌相劝，以及妹妹艺琳（金诗雅 饰）的始终支持。然而在某天夜里，石焕突然遭到神秘陌生人袭击，当场</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10023.html" class="module-item-title" title="复活男">复活男</a>
				</div>
				<div class="module-item-text">HD高码</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10022.html" title="奥德赛" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260720-1/0ff94765e1d63040e34c0fc0fb15cdee.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="奥德赛">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10022.html" title="奥德赛">奥德赛</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%A9%AC%E7%89%B9%C2%B7%E8%BE%BE%E8%92%99.html" target="_blank">马特·达蒙</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%A4%E5%A7%86%C2%B7%E9%9C%8D%E5%85%B0%E5%BE%B7.html" target="_blank">汤姆·霍兰德</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%89%E5%A6%AE%C2%B7%E6%B5%B7%E7%91%9F%E8%96%87.html" target="_blank">安妮·海瑟薇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E4%BC%AF%E7%89%B9%C2%B7%E5%B8%95%E4%B8%81%E6%A3%AE.html" target="_blank">罗伯特·帕丁森</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%A5%E7%90%86%E5%85%B9%C2%B7%E5%A1%9E%E9%9A%86.html" target="_blank">查理兹·塞隆</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%9E%E8%BE%BE%E4%BA%9A.html" target="_blank">赞达亚</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B1%B3%E5%A8%85%C2%B7%E9%AB%98%E6%96%AF.html" target="_blank">米娅·高斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9C%B2%E7%9A%AE%E5%A1%94%C2%B7%E5%B0%BC%E6%B0%B8%E5%A5%A5.html" target="_blank">露皮塔·尼永奥</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E5%88%A9%E5%A5%A5%E7%89%B9%C2%B7%E4%BD%A9%E5%90%89.html" target="_blank">艾利奥特·佩吉</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B9%94%C2%B7%E5%8D%9A%E6%81%A9%E7%91%9F.html" target="_blank">乔·博恩瑟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%AC%C2%B7%E8%90%A8%E5%BC%97%E8%BF%AA.html" target="_blank">本·萨弗迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%90%A8%E6%9B%BC%E8%8E%8E%C2%B7%E8%8E%AB%E9%A1%BF.html" target="_blank">萨曼莎·莫顿</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BA%A6%E7%BF%B0%C2%B7%E9%9B%B7%E5%90%89%E6%89%8E%E8%8E%AB.html" target="_blank">约翰·雷吉扎莫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%94%E5%B0%94%C2%B7%E6%AC%A7%E6%96%87.html" target="_blank">比尔·欧文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%8C%E7%B1%B3%E4%BB%80%C2%B7%E5%B8%95%E7%89%B9%E5%B0%94.html" target="_blank">希米什·帕特尔</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%A8%81%E5%B0%B9.html" target="_blank">李威尹</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%91%E9%87%8C%C2%B7%E9%9C%8D%E9%87%91%E6%96%AF.html" target="_blank">科里·霍金斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%BC%E5%85%8B%C2%B7%E5%A1%94%E6%8B%89%E8%B4%9D.html" target="_blank">尼克·塔拉贝</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%89%E7%B1%B3%C2%B7%E5%86%88%E8%90%A8%E9%9B%B7%E6%96%AF.html" target="_blank">吉米·冈萨雷斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%B0%E8%A5%BF%C2%B7%E5%8A%A0%E8%A5%BF%E4%BA%9A.html" target="_blank">杰西·加西亚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E6%96%AF%E8%8E%AB%C2%B7%E8%B4%BE%E7%BB%B4%E6%96%AF.html" target="_blank">柯斯莫·贾维斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%91%9E%E6%81%A9%C2%B7%E8%B5%AB%E6%96%AF%E7%89%B9.html" target="_blank">瑞恩·赫斯特</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%89%B9%E6%8B%89%E7%BB%B4%E6%96%AF%C2%B7%E6%96%AF%E7%A7%91%E7%89%B9.html" target="_blank">特拉维斯·斯科特</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自同名荷马史诗，讲述奥德修斯（马特·达蒙 饰）的故事，以及他在特洛伊战争后10年的回家之旅。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10022.html" class="module-item-title" title="奥德赛">奥德赛</a>
				</div>
				<div class="module-item-text">4K HDR&amp;UHD</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9830.html" title="八仙" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20260725-1/76c8a78aaea69d27e59b76889d0069ff.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="八仙">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9830.html" title="八仙">八仙</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%99%88%E6%B5%A9.html" target="_blank">陈浩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9B%B6%E6%9F%92.html" target="_blank">零柒</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E5%AE%87.html" target="_blank">张天宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E9%9B%A8%E6%B3%BD.html" target="_blank">韩雨泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BF%90%E6%B0%94.html" target="_blank">张运气</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%BB%8D%E5%93%B2.html" target="_blank">李绍哲</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%8B%E5%86%AC.html" target="_blank">立冬</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%9C%E5%AD%90%E5%93%A5%E5%93%A5.html" target="_blank">果子哥哥</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E5%A4%A9%E5%BC%8B.html" target="_blank">董天弋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%96%BB%E9%B9%8F%E5%8A%9B.html" target="_blank">喻鹏力</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%B1%AB%E7%A1%95.html" target="_blank">黄豫硕</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E7%9F%A5%E5%96%84.html" target="_blank">曹知善</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%93%E5%85%88%E6%A3%AE.html" target="_blank">邓先森</a>&nbsp;						</div>
						<div class="module-item-style video-text">“八仙”在成仙和成功之间选择了“成团”，在搞钱和搞事业之间选择了“搞事情”？！吕洞宾、钟离权带队，集结何仙姑、铁拐李、韩湘子、曹国舅、蓝采和与张果老，八个身份各异的凡人因不同机缘稀里糊涂凑在了蓬莱仙境</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9830.html" class="module-item-title" title="八仙">八仙</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10012.html" title="巨蟒博尤纳" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20261012-1/c9790e031e8d9c2714c1221df7e8979f.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="巨蟒博尤纳">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10012.html" title="巨蟒博尤纳">巨蟒博尤纳</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%B0%E8%A5%BF%E5%8D%A1%C2%B7%E7%BD%97%E5%BE%B7.html" target="_blank">杰西卡·罗德</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%AE%89%C2%B7%E5%B7%B4%E5%8B%83%E7%BD%97%C2%B7%E8%88%92%E5%85%8B.html" target="_blank">胡安·巴勃罗·舒克</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%B0%E5%85%8B%E9%80%8A%C2%B7%E6%AF%94%E5%B0%A4%E6%96%AF.html" target="_blank">杰克逊·比尤斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E6%A0%B9%C2%B7%E9%A9%AC%E6%AD%87%E5%B0%94-%E6%A0%BC%E6%9E%97.html" target="_blank">罗根·马歇尔-格林</a>&nbsp;<a href="/index.php/vod/search/actor/Nelson%C2%B7Camayo.html" target="_blank">Nelson·Camayo</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%90%AA%E4%BA%9A%E5%A8%9C%C2%B7%E7%8E%9B%E9%BB%9B%E6%8B%89.html" target="_blank">琪亚娜·玛黛拉</a>&nbsp;<a href="/index.php/vod/search/actor/Will%C2%B7Close.html" target="_blank">Will·Close</a>&nbsp;<a href="/index.php/vod/search/actor/Vicente%C2%B7Pe%3Fa.html" target="_blank">Vicente·Pe?a</a>&nbsp;<a href="/index.php/vod/search/actor/Mateo%C2%B7Moreno.html" target="_blank">Mateo·Moreno</a>&nbsp;<a href="/index.php/vod/search/actor/Jaime%C2%B7Newball.html" target="_blank">Jaime·Newball</a>&nbsp;<a href="/index.php/vod/search/actor/Christophe%C2%B7de%C2%B7Geest.html" target="_blank">Christophe·de·Geest</a>&nbsp;						</div>
						<div class="module-item-style video-text">一支医疗小队深入亚马逊雨林执行任务，但他们很快察觉，此地的生灵并不欢迎外来者。一行人贸然闯入，惊动了丛林掠兽 —— 博尤纳。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10012.html" class="module-item-title" title="巨蟒博尤纳">巨蟒博尤纳</a>
				</div>
				<div class="module-item-text">流媒体正式版</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10011.html" title="巨蛇闯体校" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg2.com/upload/vod/20261104-1/e299af64181ee8208b9580626323a4ee.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="巨蛇闯体校">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10011.html" title="巨蛇闯体校">巨蛇闯体校</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BA%8E%E6%B3%B3%E6%B4%8B.html" target="_blank">于泳洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E7%8E%89%E9%BE%99.html" target="_blank">郭玉龙</a>&nbsp;						</div>
						<div class="module-item-style video-text">黑市蛇酒厂活剥蛇胆，激起滔天蛇怨。一条变异双头巨蛇破缸而出，血洗为富不仁的权贵后，杀进附近的体育学校！看台变地狱，操场成猎场。曾因反抗不公被陷害退役的教练徐骆，与屡遭霸凌的啦啦队女生安琪联手带领师生绝</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10011.html" class="module-item-title" title="巨蛇闯体校">巨蛇闯体校</a>
				</div>
				<div class="module-item-text">4K</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10007.html" title="生化危机：爆发夜" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260922-1/bbd51cac4b58c65035d4148d72389828.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="生化危机：爆发夜">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10007.html" title="生化危机：爆发夜">生化危机：爆发夜</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%A5%A5%E6%96%AF%E6%B1%80%C2%B7%E8%89%BE%E5%B8%83%E6%8B%89%E5%A7%86%E6%96%AF.html" target="_blank">奥斯汀·艾布拉姆斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%9D%E7%BD%97%C2%B7%E6%B2%83%E5%B0%94%E7%89%B9%C2%B7%E8%B1%AA%E6%B3%BD.html" target="_blank">保罗·沃尔特·豪泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%89%8E%E5%85%8B%C2%B7%E5%88%87%E5%88%A9.html" target="_blank">扎克·切利</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A1%E8%8E%89%C2%B7%E7%91%9E%E6%96%AF.html" target="_blank">卡莉·瑞斯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BA%A6%E7%BF%B0%E8%AF%BA%C2%B7%E5%A8%81%E5%B0%94%E9%80%8A.html" target="_blank">约翰诺·威尔逊</a>&nbsp;						</div>
						<div class="module-item-style video-text">故事聚焦奉命奔赴浣熊市的医疗速递员布莱恩（奥斯汀·艾布拉姆斯 饰），意外深陷全城失控的病毒浩劫。浣熊市彻底沦陷，异变怪物横行肆虐、嗜血猎捕，身陷末日绝境的他，能否在这场惊魂噩梦中突围求生，搏出一线生机</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10007.html" class="module-item-title" title="生化危机：爆发夜">生化危机：爆发夜</a>
				</div>
				<div class="module-item-text">4K DV&amp;HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10003.html" title="宝莲灯凡心问天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://i.imgs.ovh/2026/10/31/b7a00ea854a81cced62aa3cfb61cd334.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="宝莲灯凡心问天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10003.html" title="宝莲灯凡心问天">宝莲灯凡心问天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">影片以“沉香救母”为核心，围绕沉香持宝莲灯寻母展开。影片对人物关系与冒险空间进行了重新组织。红溪村被二郎神率军一夜倾覆，三圣母失踪。八年后，沉香持熄灭的宝莲灯进入无妄魇市寻母，偶遇红发少年并结伴冒险。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10003.html" class="module-item-title" title="宝莲灯凡心问天">宝莲灯凡心问天</a>
				</div>
				<div class="module-item-text">4K HDR</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9999.html" title="天启Z：新世界" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://i.imgs.ovh/2026/10/30/23a25d5fd4645b85f459ebb89ea8ea68.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="天启Z：新世界">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多电影</span>
						<span>西班牙</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9999.html" title="天启Z：新世界">天启Z：新世界</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%8D%A1%E6%B4%9B%E6%96%AF%C2%B7%E9%98%BF%E5%B0%94%E5%87%AF%E5%BE%B7.html" target="_blank">卡洛斯·阿尔凯德</a>&nbsp;<a href="/index.php/vod/search/actor/Mario+Mayo.html" target="_blank">Mario Mayo</a>&nbsp;<a href="/index.php/vod/search/actor/Kevin+Ramos.html" target="_blank">Kevin Ramos</a>&nbsp;<a href="/index.php/vod/search/actor/Luc%C3%ADa+Moreno.html" target="_blank">Lucía Moreno</a>&nbsp;<a href="/index.php/vod/search/actor/Derrick+%C3%81lvarez.html" target="_blank">Derrick Álvarez</a>&nbsp;<a href="/index.php/vod/search/actor/Florentine+Behrend.html" target="_blank">Florentine Behrend</a>&nbsp;<a href="/index.php/vod/search/actor/Patricia+Benjumea.html" target="_blank">Patricia Benjumea</a>&nbsp;<a href="/index.php/vod/search/actor/Tamara+Casellas.html" target="_blank">Tamara Casellas</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%9B%E5%A1%94%C2%B7%E5%AF%8C%E7%BA%B3%E5%B0%94.html" target="_blank">玛塔·富纳尔</a>&nbsp;<a href="/index.php/vod/search/actor/Sergi+Gibert.html" target="_blank">Sergi Gibert</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%93%88%E7%BB%B4%E5%B0%94%C2%B7%E6%88%88%E8%BF%AA%E8%AF%BA.html" target="_blank">哈维尔·戈迪诺</a>&nbsp;<a href="/index.php/vod/search/actor/Pedro+Hern%C3%A1ndez.html" target="_blank">Pedro Hernández</a>&nbsp;<a href="/index.php/vod/search/actor/Chemi+Hitos.html" target="_blank">Chemi Hitos</a>&nbsp;<a href="/index.php/vod/search/actor/Jes%C3%BAs+Lloveras.html" target="_blank">Jesús Lloveras</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8E%AB%E5%A6%AE%E5%8D%A1%C2%B7%E6%B4%9B%E4%BD%A9%E6%96%AF.html" target="_blank">莫妮卡·洛佩斯</a>&nbsp;						</div>
						<div class="module-item-style video-text">致命TSJ病毒摧毁人类文明，加那利群岛侥幸躲过灾难，成为欧洲大陆幸存者最后的庇护所。一支小队受命重返危机四伏的伊比利亚半岛执行补给任务，心存私心的罗伯托加入队伍。任务迅速演变为一场残酷的生存竞速，小队</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9999.html" class="module-item-title" title="天启Z：新世界">天启Z：新世界</a>
				</div>
				<div class="module-item-text">4K HDR10+</div>
			</div>
				</div>
	</div>
</div>
 				
<div class="module">
	<div class="module-heading">
		<h2 class="module-title">
					            <i class="icon-cate-ds"></i>
	             		    
		    多多剧集</h2>
		<a class="more" href="/index.php/vod/type/id/2.html" title="更多多多剧集">更多多多剧集		<i class="icon-arrow-right-o"></i>
		</a>
	</div>
	<div class="module-list module-lines-list">
		<div class="module-items">
	      
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10062.html" title="疾风劲草" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.cyol.com/img/20250922/img_961f77492deb85bda66395438ef8ddc9b8ura_c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="疾风劲草">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10062.html" title="疾风劲草">疾风劲草</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%83%AD%E4%BA%AC%E9%A3%9E.html" target="_blank">郭京飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E8%8C%9C.html" target="_blank">宋茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E9%AA%8F.html" target="_blank">曹骏</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%83%A0%E8%8B%B1%E7%BA%A2.html" target="_blank">惠英红</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%A7%89.html" target="_blank">黄觉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%86%AC%E9%9B%A8.html" target="_blank">周冬雨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%9E%E4%B8%B4.html" target="_blank">张晞临</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%AC%A3%E6%B3%BD.html" target="_blank">李欣泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%A8%E5%85%89.html" target="_blank">张晨光</a>&nbsp;						</div>
						<div class="module-item-style video-text">该剧以国安战线的运筹帷幄为主线，讲述了平凡的通讯销售员沈放（郭京飞 饰），曾因为父亲治病误入境外安保机构，假死脱身后隐匿市井生活十余年，最终在国家安全机关引导下配合侦破“青芜计划”，守护国家机密、重归</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10062.html" class="module-item-title" title="疾风劲草">疾风劲草</a>
				</div>
				<div class="module-item-text">全12集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10069.html" title="火场追凶" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261211-1/ee45eafe55501b163560bfca9084aef5.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="火场追凶">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10069.html" title="火场追凶">火场追凶</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%B7%B3.html" target="_blank">杜淳</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E6%B5%B7%E5%B3%B0.html" target="_blank">丁海峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E5%87%AF.html" target="_blank">许凯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AD%90%E7%92%87.html" target="_blank">王子璇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%A5%95%E5%A9%B7.html" target="_blank">王奕婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A5%95%E9%93%81.html" target="_blank">刘奕铁</a>&nbsp;						</div>
						<div class="module-item-style video-text">消防支队的火灾调查员俞瞳（许凯 饰），初上任就遇到离奇的湖中自燃案，用高超的火场调查手段震住了协同调查的社牛刑警林耀耀（刘奕铁 饰）。两人性格迥异却又必须联合办案，自此携手侦破多起火场奇案，在自我成长</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10069.html" class="module-item-title" title="火场追凶">火场追凶</a>
				</div>
				<div class="module-item-text">更新至10集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10053.html" title="古乐风华录" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261129-1/24dc7d1f4a6a7a1c9cbaa19a32f624a5.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="古乐风华录">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10053.html" title="古乐风华录">古乐风华录</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B8%80%E6%A1%90.html" target="_blank">李一桐</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%91%AB%E6%B5%B7.html" target="_blank">陈鑫海</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E4%BF%8A%E8%BE%B0.html" target="_blank">郭俊辰</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B4%9B%E6%B4%9B.html" target="_blank">何洛洛</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%82%96%E7%87%95.html" target="_blank">肖燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%AD%90%E6%88%90.html" target="_blank">古子成</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A5%B6%E5%98%89%E8%BF%AA.html" target="_blank">饶嘉迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%8A%B7%E7%90%B0.html" target="_blank">陈芷琰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E4%BB%95%E6%B3%BD.html" target="_blank">杨仕泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%80%95%E8%80%98.html" target="_blank">李耕耘</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E5%8D%8E%E6%A3%AE.html" target="_blank">常华森</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B8%80%E5%8D%9A.html" target="_blank">赵一博</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BB%A5%E7%BA%B6.html" target="_blank">王以纶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8A%A0%E5%A5%88%E9%82%A3.html" target="_blank">加奈那</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E5%AD%90%E7%BB%B4.html" target="_blank">尹子维</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E9%A2%9C.html" target="_blank">董颜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E7%A6%B9%E8%B1%AA.html" target="_blank">卢禹豪</a>&nbsp;						</div>
						<div class="module-item-style video-text">混沌初开，乾坤始尊，羽商国培养了精于音律之法的乐师，孕育出化于乐器的乐灵。而有一群叛逆的乐灵出逃羽商国，建立了专属于乐灵的司幽国。双方围绕神谱风华录鏖战多年，势同水火。多年过去，虎落平阳的最强乐师越央</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10053.html" class="module-item-title" title="古乐风华录">古乐风华录</a>
				</div>
				<div class="module-item-text">更新至31集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10056.html" title="此刻的生活" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261203-1/6fd35d2f10e24cdbdb0690d7508df871.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="此刻的生活">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10056.html" title="此刻的生活">此刻的生活</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E5%AB%A3.html" target="_blank">唐嫣</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%9E%E9%A3%9E%E9%B8%BF.html" target="_blank">俞飞鸿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%A4%E5%8A%9B%E5%A8%9C%E6%89%8E.html" target="_blank">古力娜扎</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E7%8F%A0.html" target="_blank">朱珠</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AD%86%E8%89%BA.html" target="_blank">张歆艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E8%B0%A8%E7%BB%B4.html" target="_blank">于谨维</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%87%AA%E5%81%A5.html" target="_blank">王自健</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%99%93%E6%99%A8.html" target="_blank">王晓晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%98%E8%BE%9B%E5%8D%9A.html" target="_blank">付辛博</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%AC%E5%90%9B%E6%A2%85.html" target="_blank">邬君梅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AE%E9%BA%9F.html" target="_blank">刘芮麟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E5%AE%9D%E4%BA%AE.html" target="_blank">沙宝亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E4%BF%8A%E6%B3%A2.html" target="_blank">隋俊波</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E4%B8%80%E8%90%B1.html" target="_blank">曾一萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E5%86%A0%E8%8B%B1.html" target="_blank">彭冠英</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%90%8C%E8%BE%89.html" target="_blank">王同辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E4%B8%BD%E5%A8%85.html" target="_blank">艾丽娅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E6%97%B6%E8%8C%82.html" target="_blank">朱时茂</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%BB%E8%8B%A5%E5%B8%8C.html" target="_blank">任若希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%81%AC%E5%A6%9E.html" target="_blank">恬妞</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%89%9F%E6%B9%98%E7%9B%88.html" target="_blank">牟湘盈</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E9%93%82%E4%B8%BA.html" target="_blank">孙铂为</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%90%A7%E9%97%BB.html" target="_blank">刘萧闻</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B8%E5%98%89.html" target="_blank">刘宸嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%A1%A3.html" target="_blank">张衣</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%AE%87%E5%96%86.html" target="_blank">陈宇喆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B8%8C%E8%90%8C.html" target="_blank">李希萌</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B4%AA%E6%B6%9B.html" target="_blank">李洪涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%8A%B7%E7%90%B0.html" target="_blank">陈芷琰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%99%A8.html" target="_blank">杨晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B2%B3%E7%BA%A2.html" target="_blank">岳红</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%95%E6%95%AC%E5%B0%A7.html" target="_blank">单敬尧</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%A5%95%E4%B9%94.html" target="_blank">赵奕乔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%80%A9.html" target="_blank">赵倩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E9%9B%A8%E5%84%BF.html" target="_blank">高雨儿</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%AE%B6%E8%AF%BA.html" target="_blank">郭家诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%A5%E8%95%BE.html" target="_blank">童蕾</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E9%81%87%E5%AE%89.html" target="_blank">郭遇安</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AB%A0%E5%91%88%E8%B5%AB.html" target="_blank">章呈赫</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%8E%E9%9D%92%E5%A6%A4.html" target="_blank">阎青妤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%84%A6%E5%A6%AE.html" target="_blank">焦妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E9%9B%8D.html" target="_blank">程雍</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%AC%91.html" target="_blank">魏笑</a>&nbsp;						</div>
						<div class="module-item-style video-text">根据王欣作品《不理想的妻子》改编。陈岩和宋河是一对在北京工作生活的夫妻，二人决定贷款买下一套远高于收入的新房，提升全家的生活品质。陈岩坚信人生不能一劳永逸，她要不断努力奋斗挣来更好的生活。她的女性朋友</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10056.html" class="module-item-title" title="此刻的生活">此刻的生活</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10067.html" title="云初令" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261209-1/adcb418f4f56f5a53879657e9c2fb67e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="云初令">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10067.html" title="云初令">云初令</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7%E5%86%B0.html" target="_blank">黄海冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%99%9E%E4%B9%A6%E6%AC%A3.html" target="_blank">虞书欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%99%BE%E6%85%A7.html" target="_blank">徐百慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%A6%E5%A4%A9%E5%AE%87.html" target="_blank">秦天宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B6%E7%A5%8E.html" target="_blank">刘家祎</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%91%E9%BE%99.html" target="_blank">张云龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B1%B3%E7%83%AD.html" target="_blank">米热</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E9%9B%85%E6%96%87.html" target="_blank">郑雅文</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%98%86.html" target="_blank">杨昆</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E6%B7%BC.html" target="_blank">田淼</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E9%98%B3.html" target="_blank">张天阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%B5%E8%8A%B8.html" target="_blank">邵芸</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E6%A0%8B.html" target="_blank">韩栋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%95%8F.html" target="_blank">刘敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%85%E5%AE%9D%E8%8E%B1.html" target="_blank">梅宝莱</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%B0%8F%E5%AE%85.html" target="_blank">林小宅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%B0%8F%E9%A3%92.html" target="_blank">徐小飒</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8C%85%E6%B6%B5.html" target="_blank">包涵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E6%96%87%E4%BD%9C.html" target="_blank">宋文作</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E6%B3%93%E9%91%AB.html" target="_blank">程泓鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%AA%E4%BD%B3%E8%BE%89.html" target="_blank">汪佳辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%AE%A5%E8%87%BB.html" target="_blank">曾宥臻</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%8E%E5%BF%85%E6%9E%9C.html" target="_blank">阎必果</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E5%B9%BF%E5%AE%87.html" target="_blank">田广宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%8F%B9%E6%9C%97.html" target="_blank">张珹朗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BA%B7.html" target="_blank">李康</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%89%BA%E8%92%99.html" target="_blank">王艺蒙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%B8%8E%E5%A2%A8.html" target="_blank">王与墨</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自番茄小说作者朝云紫的作品《云初令》。前世，勋贵之女云初下嫁寒门，为夫君筹谋、为夫家遮风挡雨，却换来背叛毒杀与满门血祭。她发誓，若有来生，必让背叛者尝尽百倍之苦。　　她拼尽全力挣脱无限命运循环</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10067.html" class="module-item-title" title="云初令">云初令</a>
				</div>
				<div class="module-item-text">更新至17集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10055.html" title="第五名发家" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261201-1/9ef653c987885a5caf6d644f58fa1097.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="第五名发家">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10055.html" title="第五名发家">第五名发家</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B4%BA%E9%B9%8F.html" target="_blank">贺鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8D%A3%E6%A2%93%E5%B8%8C.html" target="_blank">荣梓希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%B0%B8%E5%81%A5.html" target="_blank">林永健</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E7%80%9A%E5%AE%87.html" target="_blank">高瀚宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%A9%E5%B3%A5.html" target="_blank">巩峥</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E8%8C%9C.html" target="_blank">孙茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%86%A0%E6%88%90.html" target="_blank">刘冠成</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B4%81%E5%84%BF.html" target="_blank">徐洁儿</a>&nbsp;						</div>
						<div class="module-item-style video-text">该剧改编自多一半的《第五名发家》围绕大学生返乡创业，带领乡亲们共同富裕的基调展开。讲述一名屌丝男主荒诞而又传奇创业的故事。主人公名字叫第五名，26岁，原来是被家里寄予厚望走出大山的大学生，不仅性格老实</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10055.html" class="module-item-title" title="第五名发家">第五名发家</a>
				</div>
				<div class="module-item-text">全32集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10035.html" title="多喜一家人" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/e710549329cbc30d8cfa23cdd4b97f2f.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="多喜一家人">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10035.html" title="多喜一家人">多喜一家人</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%A2%81%E5%86%A0%E5%8D%8E.html" target="_blank">梁冠华</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E6%AC%A3.html" target="_blank">蒋欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E5%98%89%E6%80%A1.html" target="_blank">冯嘉怡</a>&nbsp;						</div>
						<div class="module-item-style video-text">2008年中国经济腾飞的时代，生活在胶东半岛的赛多喜一家迎来了生活剧变，一笔不菲的拆迁款将赛家原本的沉疴旧疾放到了台面上：跋扈专制的父亲赛多喜为维护自己的家庭统治地位搅得儿女鸡飞狗跳，赛家的五对儿女又</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10035.html" class="module-item-title" title="多喜一家人">多喜一家人</a>
				</div>
				<div class="module-item-text">全34集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10046.html" title="不为人知的故事" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261126-1/4dbbc590a7352202586f19d5cd27d4cc.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="不为人知的故事">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10046.html" title="不为人知的故事">不为人知的故事</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E8%BD%A9.html" target="_blank">黄轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E6%99%93.html" target="_blank">侯晓</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%80%BF%E4%B9%90.html" target="_blank">耿乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E6%94%BF%E6%9D%B0.html" target="_blank">周政杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E6%99%A8.html" target="_blank">金晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%98%BE%E8%BE%BE.html" target="_blank">刘显达</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%B6%E7%A5%8E.html" target="_blank">刘家祎</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E7%BE%BD%E7%86%99.html" target="_blank">蒋羽熙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%86%A0%E6%88%90.html" target="_blank">刘冠成</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%99%E6%96%87%E4%B9%90.html" target="_blank">余文乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B2%BB%E5%BB%B7.html" target="_blank">李治廷</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E5%A4%A9%E6%99%B4.html" target="_blank">齐天晴</a>&nbsp;						</div>
						<div class="module-item-style video-text">文物修复师杨昭因自小的经历内心留下创伤，她本以为这样的创伤终其一生都无法修复，直到遇到了一名卧底于白吉贩毒集团的缉毒警陈铭生。两人的相遇在彼此内心都掀起了波澜，但因任务折戟，陈铭生不得不从杨昭生活中消</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10046.html" class="module-item-title" title="不为人知的故事">不为人知的故事</a>
				</div>
				<div class="module-item-text">全21集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10049.html" title="风生水起" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261127-1/10b19a2cea5766bcbb4072a0ceb49e33.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="风生水起">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10049.html" title="风生水起">风生水起</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%9F%A9%E4%B8%9C%E5%90%9B.html" target="_blank">韩东君</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%82%85%E8%8F%81.html" target="_blank">傅菁</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BC%8A%E7%91%B6.html" target="_blank">王伊瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%B9%E9%93%B8%E8%83%9C.html" target="_blank">尹铸胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%AC%A2.html" target="_blank">刘欢</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%89%BA%E5%87%A1.html" target="_blank">张艺凡</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%98%8E%E6%98%8A.html" target="_blank">陈明昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%BA%AA%E8%8A%AE.html" target="_blank">李溪芮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%A8%E5%85%89.html" target="_blank">张晨光</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A4%8F%E4%B9%8B%E5%85%89.html" target="_blank">夏之光</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E7%99%BE%E6%85%A7.html" target="_blank">徐百慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BE%9A%E8%93%93%E8%8B%BE.html" target="_blank">龚蓓苾</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%9F%B3%E5%85%86%E7%90%AA.html" target="_blank">石兆琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%95%E4%B8%80%E4%B8%81.html" target="_blank">吕一丁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%93%8E%E7%80%9A.html" target="_blank">张铎瀚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B4%AA%E6%B5%9A%E5%98%89.html" target="_blank">洪浚嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E4%B8%80%E8%88%AA.html" target="_blank">徐一航</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A3%B4%E9%AD%81%E5%B1%B1.html" target="_blank">裴魁山</a>&nbsp;						</div>
						<div class="module-item-style video-text">警员唐晋责（韩东君 饰）卧底捣毁 &amp;quot;黑蛇&amp;quot; 组织后，与杨静雅（傅菁 饰）相恋，却在婚前旅行遭报复，杨静雅 &amp;quot;身亡&amp;quot;，他自此消沉。三年后渝江市再发要案，唐晋责加入</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10049.html" class="module-item-title" title="风生水起">风生水起</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10034.html" title="十万狂花入梦来" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/837723c0c725813343482681d8d3582d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="十万狂花入梦来">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10034.html" title="十万狂花入梦来">十万狂花入梦来</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%AD%99%E7%8F%8D%E5%A6%AE.html" target="_blank">孙珍妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%AE%8F%E6%AF%85.html" target="_blank">李宏毅</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%BA%B7%E4%B9%90.html" target="_blank">张康乐</a>&nbsp;						</div>
						<div class="module-item-style video-text">“万恶之源”的魔头岐凤殷邂逅“唐僧肉”体质的少女鸭毛，被迫绑定的二人相互厌弃又相互救赎，历经长发枯骨、昼人夜妖、化蛟为龙、血池还魂、红妆剜心、金鱼花火六件诡案，破解幕后阴谋，终洗清彼此污名，还此间世界</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10034.html" class="module-item-title" title="十万狂花入梦来">十万狂花入梦来</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10038.html" title="宝珠" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261118-1/d5add04390dd148f48be1c61b7fbc040.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="宝珠">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10038.html" title="宝珠">宝珠</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BB%A3%E9%9C%B2%E5%A8%83.html" target="_blank">代露娃</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%96%E4%BC%9F%E6%98%8E.html" target="_blank">赖伟明</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E6%B4%9B%E6%B4%9B.html" target="_blank">何洛洛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E9%A2%96.html" target="_blank">柯颖</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E6%99%AF%E5%85%83.html" target="_blank">姚景元</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%99%93%E8%B5%9F%E5%AD%90.html" target="_blank">王晓赟子</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%91%AB%E6%98%8A.html" target="_blank">陈鑫昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E8%80%98%E8%B1%AA.html" target="_blank">胡耘豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E4%BF%8A%E9%BA%9F.html" target="_blank">朱俊麟</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E5%8D%9A%E8%BF%9C.html" target="_blank">黄博远</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BF%9E%E6%B7%AE%E4%BC%9F.html" target="_blank">连淮伟</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%95%8F.html" target="_blank">刘敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BE%E9%9D%92.html" target="_blank">贾青</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%9C%E8%8B%A5%E6%BA%AA.html" target="_blank">杜若溪</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A9%86%E4%B8%BD%E7%87%95.html" target="_blank">穆丽燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E6%99%93%E8%8E%89.html" target="_blank">方晓莉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BD%A7.html" target="_blank">李彧</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BD%A9%E7%91%9C.html" target="_blank">张轩瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%BD%A6%E6%BC%AB.html" target="_blank">李彦漫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%91%E5%A4%8F.html" target="_blank">向夏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B1%88%E6%A2%A6%E6%B1%9D.html" target="_blank">屈梦汝</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%B3%E4%BA%9A%E5%86%9B.html" target="_blank">关亚军</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7.html" target="_blank">黄海</a>&nbsp;						</div>
						<div class="module-item-style video-text">漕运朝堂风云迭起，屠户女金宝珠嫁蒙冤致残的漕运嫡子谢砚。二人先对立后携手，历经风波彼此救赎，揭开党争阴谋，终相守圆满。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10038.html" class="module-item-title" title="宝珠">宝珠</a>
				</div>
				<div class="module-item-text">全26集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10042.html" title="两京十五日" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/48f894f5f6e03745f5b928a3a3216b4c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="两京十五日">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10042.html" title="两京十五日">两京十五日</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%88%90%E6%AF%85.html" target="_blank">成毅</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%92%8C.html" target="_blank">王和</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%87%AF%E8%8E%B9.html" target="_blank">张凯莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E5%B9%B8%E9%94%AE.html" target="_blank">吴幸键</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自马伯庸所著同名小说，讲述了身在南京的太子朱瞻基被卷入惊天阴谋之际，与捕快吴定缘、女医苏荆溪和小官于谦一道躲开层层追捕，在十五日内借道大运河返回京城受诏的故事。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10042.html" class="module-item-title" title="两京十五日">两京十五日</a>
				</div>
				<div class="module-item-text">全26集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10041.html" title="无声的回响" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/c2adb611e82778f8b819e9370dcd7ef2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="无声的回响">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10041.html" title="无声的回响">无声的回响</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%BD%97%E6%99%8B.html" target="_blank">罗晋</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%94%B5.html" target="_blank">王锵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%9B%BD%E5%BC%BA.html" target="_blank">张国强</a>&nbsp;						</div>
						<div class="module-item-style video-text">2011年，西平市九菇湖发生一起命案。刑警马雪松与新人女警孟雯展开调查，发现案件与骆雪失踪案存在关联，并牵涉德利集团等多方人员。随着多起命案浮出水面，一个涉及毒品、洗钱及虐待的犯罪网络逐渐显现。两人在</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10041.html" class="module-item-title" title="无声的回响">无声的回响</a>
				</div>
				<div class="module-item-text">全14集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10031.html" title="重生密码" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/fd980c266965f7c966cffbf5baaeb5e0.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="重生密码">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10031.html" title="重生密码">重生密码</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%B1%E6%B3%BD.html" target="_blank">邱泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%84%8F%E6%B6%B5.html" target="_blank">陈意涵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BD%A9%E7%9D%BF.html" target="_blank">张轩睿</a>&nbsp;						</div>
						<div class="module-item-style video-text">休眠舱惊现海面，跨越数年的神秘男子意外苏醒！重返物是人非的凝海市，意外与科技宅男孙子、热血拳击冠军宿命相遇。前世冰封隐情、神秘实验阴谋、跨世代身世迷雾层层笼罩，抽丝剥茧，一边解锁现代新生活，一边深挖尘</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10031.html" class="module-item-title" title="重生密码">重生密码</a>
				</div>
				<div class="module-item-text">全15集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10014.html" title="谷雨" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261105-1/d72352052f97761a0ec6c8bc72405955.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="谷雨">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10014.html" title="谷雨">谷雨</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BA%95%E6%9F%8F%E7%84%B6.html" target="_blank">井柏然</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E8%89%BA%E6%B4%B2.html" target="_blank">孙艺洲</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%A2%82%E6%96%87.html" target="_blank">张颂文</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%B8%A5.html" target="_blank">王鸥</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%A5%95%E5%A9%B7.html" target="_blank">王奕婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E9%9B%B7.html" target="_blank">冯雷</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%99%E6%96%87%E4%B9%90.html" target="_blank">余文乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B4%AA%E6%B6%9B.html" target="_blank">李洪涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B0%8F%E5%86%89.html" target="_blank">李小冉</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%9B%AA%E8%BF%8E.html" target="_blank">张雪迎</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B4%AA%E6%B5%9A%E5%98%89.html" target="_blank">洪浚嘉</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E5%B9%BF%E5%B9%B3.html" target="_blank">郭广平</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E4%BF%8A%E6%B3%A2.html" target="_blank">隋俊波</a>&nbsp;						</div>
						<div class="module-item-style video-text">1994年，春江市税务局稽查员欧阳旭（井柏然饰）与刑警严平安（孙艺洲饰）、寻妻的周海洋（张颂文饰）三人因一起假发票案识于微时，携手屡破税案，但时代的发展和遭遇的不同，将三人推向不同的命运，三人也因各自</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10014.html" class="module-item-title" title="谷雨">谷雨</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10019.html" title="玫瑰战争" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261106-1/1fe1d9db6bd77d64bd712e7898a1b9bd.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="玫瑰战争">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">多多剧集</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10019.html" title="玫瑰战争">玫瑰战争</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%8C%9C%E5%B0%A7.html" target="_blank">杨茜尧</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%B1%AA.html" target="_blank">陈豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%A4%8F%E8%96%87.html" target="_blank">林夏薇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%9B%BD%E6%98%8E.html" target="_blank">马国明</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%B1%95%E9%B9%8F.html" target="_blank">陈展鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E5%AD%90%E7%BE%9A.html" target="_blank">姚子羚</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%82%85%E5%98%89%E8%8E%89.html" target="_blank">傅嘉莉</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%87%AA%E7%91%B6.html" target="_blank">陈自瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%9D%E6%B4%81%E6%A5%B9.html" target="_blank">邝洁楹</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E6%B4%81.html" target="_blank">蔡洁</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B4%AA%E6%B0%B8%E5%9F%8E.html" target="_blank">洪永城</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%A1%A2%E6%80%A1.html" target="_blank">陈桢怡</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%B3%E5%98%89%E6%95%8F.html" target="_blank">关嘉敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BB%96%E6%85%A7%E4%BB%AA.html" target="_blank">廖慧仪</a>&nbsp;						</div>
						<div class="module-item-style video-text">一宗碎尸案让警察刘少杰发现太太夏无双竟是杀害富豪李耀天的最大嫌疑犯，而偶像新星关子盈、金牌经理人苏嘉年、演员安安、名模富太梁菲雅四名女星同样有嫌疑；夏无双对着李耀天遗照冷笑称其咎由自取——原来李耀天幕</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10019.html" class="module-item-title" title="玫瑰战争">玫瑰战争</a>
				</div>
				<div class="module-item-text">全25集</div>
			</div>
				</div>
	</div>
</div>
 				
<div class="module">
	<div class="module-heading">
		<h2 class="module-title">
					            <i class="icon-cate-zy"></i>
	             		    
		    动漫</h2>
		<a class="more" href="/index.php/vod/type/id/4.html" title="更多动漫">更多动漫		<i class="icon-arrow-right-o"></i>
		</a>
	</div>
	<div class="module-list module-lines-list">
		<div class="module-items">
	      
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9918.html" title="大夏守墓人" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260930-1/b03bbdf739cd7f3027044e8feef07190.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="大夏守墓人">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9918.html" title="大夏守墓人">大夏守墓人</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">十年前，连续三日的血月过后，鬼怪、神明、异瞳、怪谈，接连到来。 当神秘与诡秘降临于人间。 当恐怖与绝望行走于大地。 作为人类，我们是该跪地俯首，还是该痛哭流涕，亦或是拔刀而出？ 这是一个崭新的时代，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9918.html" class="module-item-title" title="大夏守墓人">大夏守墓人</a>
				</div>
				<div class="module-item-text">更新至25集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/77.html" title="师兄啊师兄" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/7aa3fe3a2565cc27c69257a8b9d4ed1d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="师兄啊师兄">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/77.html" title="师兄啊师兄">师兄啊师兄</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E7%84%B6.html" target="_blank">杨超然</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E7%91%9C%E7%91%BE.html" target="_blank">陈瑜瑾</a>&nbsp;						</div>
						<div class="module-item-style video-text">身患绝症的年轻人李长寿，意外重生在封神大战之前的上古时代，成了一个炼气士。为了修得长生不老且能在残酷的洪荒安身立命，他低调行事，凡事谋而后动，从不轻易步入危险之中，藏底牌，修遁术，炼丹毒，直到有一天，他的师傅突然给他收了个师妹回来，本想低调修行的李长寿被卷入了一场场冒险。不动稳如老狗，一动石破天惊，动后悄声走人，在打败邪恶敌人的同时，结交志同道合的朋友，实现自己的人生价值。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/77.html" class="module-item-title" title="师兄啊师兄">师兄啊师兄</a>
				</div>
				<div class="module-item-text">全169集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9678.html" title="一念永恒 完结季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/6bf803b210d695b2d1c7ae8bcb75563c.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一念永恒 完结季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9678.html" title="一念永恒 完结季">一念永恒 完结季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">为苍生大义，白小纯不得不与通天道人展开决战。随着旧世界破碎，众人流落天外的永恒大陆。而在这里白小纯将面对更严峻的挑战，更强大的敌人……</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9678.html" class="module-item-title" title="一念永恒 完结季">一念永恒 完结季</a>
				</div>
				<div class="module-item-text">更新至24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/95.html" title="遮天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/eabe8e1fe6add3ddf6d65b6df954b376.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="遮天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2012</span>
						<span class="video-class">动漫</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/95.html" title="遮天">遮天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E7%BF%94.html" target="_blank">徐翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B9%BE%E6%99%AF.html" target="_blank">赵乾景</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E7%A3%8A.html" target="_blank">吴磊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AC%A3.html" target="_blank">张欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%82%96%E5%85%B5.html" target="_blank">王肖兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E5%A8%87%E5%A8%87.html" target="_blank">韩娇娇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%9D%89%E5%A6%83.html" target="_blank">李蝉妃</a>&nbsp;						</div>
						<div class="module-item-style video-text">动画改编自起点白金作者辰东遮天三部曲的第一部——遮天。冰冷与黑暗并存的宇宙深处，九具庞大的龙尸拉着一口青铜古棺，亘古长存。这是太空探测器在枯寂的宇宙中捕捉到的一幅极其震撼的画面。九龙拉棺，究竟是回到了上古，还是来到了星空的彼岸</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/95.html" class="module-item-title" title="遮天">遮天</a>
				</div>
				<div class="module-item-text">更新至194集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7.html" title="吞噬星空" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1e81d9ddb81fa08481c942a7f794300e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="吞噬星空">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">动漫</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7.html" title="吞噬星空">吞噬星空</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%B9%BE%E6%99%AF.html" target="_blank">赵乾景</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E8%8E%B9.html" target="_blank">谢莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%9B%BD%E5%BA%86.html" target="_blank">宋国庆</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%BF%9B%E6%B3%BD.html" target="_blank">黄进泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;						</div>
						<div class="module-item-style video-text">某一天，地球上出现了不明来由的RR病毒，将世界卷入灾难之中。受到感染的动物变异成为可怕的怪兽，大举入侵，人类面临毁灭之际筑起了围墙，成立基地市作为人类最后的堡垒</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7.html" class="module-item-title" title="吞噬星空">吞噬星空</a>
				</div>
				<div class="module-item-text">更新至254集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/23.html" title="灵武大陆" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/8638ecfa25ce39663663e90138cd7963.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="灵武大陆">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/23.html" title="灵武大陆">灵武大陆</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%BF%B0%E6%9E%97.html" target="_blank">李翰林</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E7%90%9B.html" target="_blank">钱琛</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%9A%E6%A0%8F%E6%A1%A1.html" target="_blank">倚栏桡</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%81%A9%E6%B3%BD.html" target="_blank">张恩泽</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E7%86%A0%E5%BD%A4.html" target="_blank">赵熠彤</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B5%A3.html" target="_blank">小浣</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%A9%E6%BA%AA.html" target="_blank">温溪</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%A8%9C.html" target="_blank">蔡娜</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E7%92%87.html" target="_blank">齐璇</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%93%8E.html" target="_blank">李哎</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BA%BB%E9%9B%80.html" target="_blank">麻雀</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E7%8E%AE.html" target="_blank">黄玮</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%98%BF%E7%A6%8F.html" target="_blank">阿福</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%98%95%E7%87%83.html" target="_blank">杨昕燃</a>&nbsp;						</div>
						<div class="module-item-style video-text">灵武大陆，一个灵力和武魂并存的世界，灵修一念动山河，武者徒手撕天地。星辰镇昔日天才辰天，十岁后武魂沉寂、灵海枯竭，自此沦为家族废物，受尽他人冷眼。在一次生死搏斗中，辰天掉下悬崖，误入上古剑帝布置的大阵</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/23.html" class="module-item-title" title="灵武大陆">灵武大陆</a>
				</div>
				<div class="module-item-text">更新至241集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9699.html" title="一斩苍穹" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/80edc839105c1689cdc84a8258d2edd3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一斩苍穹">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9699.html" title="一斩苍穹">一斩苍穹</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">从小努力，立志成为仙人，却不料先天缺乏灵根，无缘仙途，还被拐入诈骗园区，九死一生……转我50灵石，聆听我的复仇上位计划。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9699.html" class="module-item-title" title="一斩苍穹">一斩苍穹</a>
				</div>
				<div class="module-item-text">更新至22集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9974.html" title="都市古仙医2" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261015-1/fac2eef46717c37e5ed1de2cb7a2f037.png" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="都市古仙医2">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9974.html" title="都市古仙医2">都市古仙医2</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">大三医学生叶不凡觉醒古医门传承，习得医术、武道与玄门术法。 获得传承后，叶不凡先治好母亲，又出手化解小学生集体中毒危机，接连救治两大世家病危长辈，收获厚礼答谢。这个世界潜藏不少修行者，其中有人恃术谋财</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9974.html" class="module-item-title" title="都市古仙医2">都市古仙医2</a>
				</div>
				<div class="module-item-text">更新至17集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8387.html" title="凌天独尊" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261202-1/bf9dd559c9af3fd3eea9b9415dc169e0.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="凌天独尊">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8387.html" title="凌天独尊">凌天独尊</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">一代剑圣凌天，为救挚爱之人逆天夺碑，却遭天道算计。陨落之际，他与天道同归于尽，竟意外重生，回到三百年前丹田尽毁、剑骨被夺的濒死时刻。红颜未逝，宿敌犹在，漫漫成圣路，重走又何妨？这一世，他誓要改写天命，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8387.html" class="module-item-title" title="凌天独尊">凌天独尊</a>
				</div>
				<div class="module-item-text">更新至68集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/38.html" title="牧神记" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1303f700901b0618800c94479308df8d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="牧神记">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/38.html" title="牧神记">牧神记</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%8B%A5%E7%91%9C.html" target="_blank">张若瑜</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%AC%A3.html" target="_blank">李欣</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E7%8E%89%E7%8F%A0.html" target="_blank">程玉珠</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%99%B4%E6%99%B4.html" target="_blank">杜晴晴</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E8%99%9E%E6%99%93%E6%97%AD.html" target="_blank">虞晓旭</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E5%87%AF%E9%9A%86.html" target="_blank">于凯隆</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E5%97%A3%E8%88%AA.html" target="_blank">高嗣航</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%81%92.html" target="_blank">张恒</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%AE%87%E8%88%AA.html" target="_blank">王宇航</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%87%E8%BD%A9.html" target="_blank">刘宇轩</a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search.html" target="_blank"></a>&nbsp;<a href="/index.php/vod/search/actor/%E5%94%90%E6%98%8A.html" target="_blank">唐昊</a>&nbsp;						</div>
						<div class="module-item-style video-text">秦牧天生凡体，历经考验成为天魔教教主，被延康国封为第一任太学博士。延康国叛乱之战中秦牧引来魔神，掀起浩荡风云，后随武可汗入楼兰黄金宫，一个人打遍圣宫无敌手。他返回延康,助国师平叛、造射日神炮，后得人皇</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/38.html" class="module-item-title" title="牧神记">牧神记</a>
				</div>
				<div class="module-item-text">更新至113集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/28.html" title="仙逆" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/896b690b9566f53a875e03a3a324c091.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="仙逆">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2023</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/28.html" title="仙逆">仙逆</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">乡村平凡少年王林，为了心中不屈的信念踏入仙门修行，克服天资不足的困境，逆流而上，积极面对苦难与挑战，不断突破自我，最终将命运始终牢牢地把握在自己手中！</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/28.html" class="module-item-title" title="仙逆">仙逆</a>
				</div>
				<div class="module-item-text">更新至171集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9032.html" title="光阴之外" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/d852e3658138a2e06e1105e30ebb3d49.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="光阴之外">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9032.html" title="光阴之外">光阴之外</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">天地是万物众生的客舍，光阴是古往今来的过客。苍天残面张开诡异之眼，所视之处生灵涂炭，化为永恒的禁区。末世之中，因果随行，死地后生。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9032.html" class="module-item-title" title="光阴之外">光阴之外</a>
				</div>
				<div class="module-item-text">更新至52集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/9659.html" title="择日飞升" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260718-1/b4085efc13bc699fd089b0c2f509f138.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="择日飞升">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/9659.html" title="择日飞升">择日飞升</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">乱世之下，妖祟横生，奸佞当道。又值幽界入侵，人、幽两界势力荼毒人间，捕蛇者许应因看不惯为幽界卖命的草头神欺压百姓，反抗犯下弑神之罪，又出手打死了不作为的朝廷官员，遭两界势力追杀，开启了逃亡的生涯···</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/9659.html" class="module-item-title" title="择日飞升">择日飞升</a>
				</div>
				<div class="module-item-text">更新至24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10054.html" title="武动乾坤第七季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261129-1/ce71f72b9d3f8ad86d70ba9d73a12e8d.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="武动乾坤第七季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10054.html" title="武动乾坤第七季">武动乾坤第七季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">林动百朝大战夺冠后，与好兄弟小貂、小炎暂时分别，加入了超级宗门道宗，成为其中荒殿的亲传弟子，并凭着不懈努力，领悟了强悍功法大荒芜经，成为宗门内风云人物。其后，林动积极参加宗派大赛，为宗门争光。在宗派大</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10054.html" class="module-item-title" title="武动乾坤第七季">武动乾坤第七季</a>
				</div>
				<div class="module-item-text">更新至05集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/44.html" title="凡人修仙传" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20260613-1/ce3d8602c4801d9a0454a8254a56df18.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="凡人修仙传">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">动漫</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/44.html" title="凡人修仙传">凡人修仙传</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%92%B1%E6%96%87%E9%9D%92.html" target="_blank">钱文青</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%A4%A9%E7%BF%94.html" target="_blank">杨天翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E9%BB%98.html" target="_blank">杨默</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AD%AA%E6%AD%AA.html" target="_blank">歪歪</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%B7%E6%B1%9F%E5%B1%B1.html" target="_blank">谷江山</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B9%94%E8%AF%97%E8%AF%AD.html" target="_blank">乔诗语</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%9F%E5%BF%83%E7%AB%B9.html" target="_blank">佟心竹</a>&nbsp;						</div>
						<div class="module-item-style video-text">平凡少年韩立出生贫困，为了让家人过上更好的生活，自愿前去七玄门参加入门考核，最终被墨大夫收入门下。　　墨大夫一开始对韩立悉心培养、传授医术，让韩立对他非常感激，但随着一同入门的弟子张铁失踪，韩立才发现</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/44.html" class="module-item-title" title="凡人修仙传">凡人修仙传</a>
				</div>
				<div class="module-item-text">更新至204集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/56.html" title="斗罗大陆2：绝世唐门" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/4b34871ca5e89bdd680aa05db5e398ed.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="斗罗大陆2：绝世唐门">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">动漫</span>
						<span>国产</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/56.html" title="斗罗大陆2：绝世唐门">斗罗大陆2：绝世唐门</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">大陆传奇，一战成名；凤凰圣女，风火流星神界刀法；双升融合，金阳蓝月，雷霆之怒，这里没有魔法，没有斗气，没有武术，却有武魂。唐门创立万年之后的斗罗大陆上，唐门式微。一代天骄横空出世，新一代史莱克七怪能否</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/56.html" class="module-item-title" title="斗罗大陆2：绝世唐门">斗罗大陆2：绝世唐门</a>
				</div>
				<div class="module-item-text">更新至183集</div>
			</div>
				</div>
	</div>
</div>
 				
<div class="module">
	<div class="module-heading">
		<h2 class="module-title">
					            <i class="icon-cate-dy"></i>
	             		    
		    短剧</h2>
		<a class="more" href="/index.php/vod/type/id/5.html" title="更多短剧">更多短剧		<i class="icon-arrow-right-o"></i>
		</a>
	</div>
	<div class="module-list module-lines-list">
		<div class="module-items">
	      
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10072.html" title="夜玲珑" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261208-1/a366374e0e85b7f72242422fcd785204.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="夜玲珑">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10072.html" title="夜玲珑">夜玲珑</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%98%9F%E7%91%B6.html" target="_blank">李星瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B7%8F%E6%B7%8F.html" target="_blank">淏淏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9A%8B%E5%AA%9B.html" target="_blank">隋媛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%AE%87%E6%9D%B0.html" target="_blank">曾宇杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%B7%87%E6%B8%B2.html" target="_blank">孙淇渲</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E6%99%BA%E6%B8%8A.html" target="_blank">曹智渊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E7%A7%8B%E5%AE%9E.html" target="_blank">刘秋实</a>&nbsp;						</div>
						<div class="module-item-style video-text">失忆少女玲珑每晚沉睡后人格会切换为杀手夜游神黛灵。她靠着日记拼凑自我，一边躲避警方追查，一边对抗罪恶组织夜愿。在医生东谷、好友江大鹤陪伴下，玲珑探寻身世，直面过往罪孽，与幕后首领祖父展开生死对决。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10072.html" class="module-item-title" title="夜玲珑">夜玲珑</a>
				</div>
				<div class="module-item-text">更新至16集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10073.html" title="胜意昭华" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261210-1/adc499a11edc51f5327b118515f186fb.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="胜意昭华">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10073.html" title="胜意昭华">胜意昭华</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%B5%E8%8A%B8.html" target="_blank">邵芸</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%BC%88%E9%92%A6.html" target="_blank">赵弈钦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E5%AD%90%E7%92%90.html" target="_blank">林子璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BE%9B%E9%B9%8F.html" target="_blank">辛鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E5%AE%87%E8%88%AA.html" target="_blank">姚宇航</a>&nbsp;						</div>
						<div class="module-item-style video-text">上一世，温顺自卑的秦胜意一生苦乐皆由他人，终究，做了那不公世道的刀下鬼。重来一次，她决意挣脱厄运，她将自己炼成最锋利的刃，和离脱身后，娘家相逼，她假扮王妃入郡王府，与萧霁云联手抵御继母暗算，追查旧案，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10073.html" class="module-item-title" title="胜意昭华">胜意昭华</a>
				</div>
				<div class="module-item-text">更新至13集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10057.html" title="你好，我是警察" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261203-1/cc27cd694f545a2e54384cdae2c0c056.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="你好，我是警察">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10057.html" title="你好，我是警察">你好，我是警察</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B5%A9%E4%BC%A6.html" target="_blank">徐浩伦</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E6%B9%98%E6%96%87.html" target="_blank">谭湘文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B4%94%E7%9C%9F%E7%9C%9F.html" target="_blank">崔真真</a>&nbsp;						</div>
						<div class="module-item-style video-text">故事讲述了平安派出所的民警徐小伦与辅警谭大文，从互相不对付的欢喜冤家成长为生死战友的故事。剧中，两位主角“被迫”遭遇工作生活的双重捆绑，一同在一次次基层警情的处理中、“鸡飞狗跳”的日常中、从冤家到同事</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10057.html" class="module-item-title" title="你好，我是警察">你好，我是警察</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10065.html" title="天命在我手" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/743662edce361c9cdcc4fb38c96d25fc.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="天命在我手">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10065.html" title="天命在我手">天命在我手</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%89%9F%E5%87%A4%E5%BD%AC.html" target="_blank">牟凤彬</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AE%E4%BE%A8.html" target="_blank">刘芮侨</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%80%BF%E4%B8%9A%E5%BA%AD.html" target="_blank">耿业庭</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8C%83%E6%A2%A6.html" target="_blank">范梦</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E6%80%9D%E6%80%A1.html" target="_blank">钱思怡</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B4%E5%A4%9A....html" target="_blank">更多...</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%A9%A7%E5%9B%A1.html" target="_blank">胡婧囡</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%97%96%E7%8F%82.html" target="_blank">张旖珂</a>&nbsp;						</div>
						<div class="module-item-style video-text">镇魔天尊陈长生，为了却三桩婚约，入凡历练，却发现隐藏的巨大危机。他隐匿身份入赘林家，并凭借通天修为化解危局。他一路打脸逆袭，揭开天道杀局真相，以一人之躯逆天改命，终灭天道，护得红颜相守。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10065.html" class="module-item-title" title="天命在我手">天命在我手</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10071.html" title="拔刺" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261207-1/c020cd10f767f133512687a4677ee418.png" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="拔刺">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10071.html" title="拔刺">拔刺</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9E%97%E6%9F%8F%E5%8F%A1.html" target="_blank">林柏叡</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%99%8F%E7%B4%AB%E4%B8%9C.html" target="_blank">晏紫东</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%9C%86%E7%91%97.html" target="_blank">赵圆瑗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%81%E5%A3%81%E8%8D%A7.html" target="_blank">梁壁荧</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E7%9A%93%E9%94%8B.html" target="_blank">彭皓锋</a>&nbsp;						</div>
						<div class="module-item-style video-text">李彻与谢寒是从小一起长大的挚友，在东哥等不法分子的迫害下家破人亡。二人相约一起当警察，可阴差阳错之下，本该携手保卫兰卡安宁的二人却各自走上截然相反的道路。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10071.html" class="module-item-title" title="拔刺">拔刺</a>
				</div>
				<div class="module-item-text">全35集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10058.html" title="不夜港" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/9b534aee54ad7ec5161eabca2b15f885.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="不夜港">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10058.html" title="不夜港">不夜港</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%98%B3%E5%85%B5%E5%8D%93.html" target="_blank">阳兵卓</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E8%BD%A9%E5%AE%81.html" target="_blank">田轩宁</a>&nbsp;						</div>
						<div class="module-item-style video-text">繁城霍家易主，霍雪年掌家，神偷桑柔奉命盗金佛，误撞他的局。他步步逼近，她寸寸失守，他们彼此看穿，又共同沉沦。他们被害坠机雨林，在潮湿与温热的包裹下，经历生死考验与缱绻柔情后，走出绝境联手粉碎阴谋。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10058.html" class="module-item-title" title="不夜港">不夜港</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10051.html" title="笑探太平镇" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261127-1/7020aa85b541f17494efb20b91cd84f7.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="笑探太平镇">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10051.html" title="笑探太平镇">笑探太平镇</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%88%98%E9%87%91%E5%B1%B1.html" target="_blank">刘金山</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%A3%E7%92%90.html" target="_blank">宣璐</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E6%98%A5%E8%BE%89.html" target="_blank">董春辉</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E4%BE%9D%E8%94%93.html" target="_blank">何依蔓</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E4%B8%80%E8%88%9F.html" target="_blank">罗一舟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%98%8E%E7%A3%8A.html" target="_blank">李明磊</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%B3%E5%85%83%E6%A4%8D.html" target="_blank">柳元植</a>&nbsp;						</div>
						<div class="module-item-style video-text">民国时期，毒舌神探陆靖渊被贬太平镇，带着周雪宁等四位性格反差极大的新手女警搭档查案，师徒互怼闹乌龙，一边破解各类市井案件，一边追查寻宝越狱的黑道反派。复古无高科技的推理探案模式搭配反差人设，趣味十足、</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10051.html" class="module-item-title" title="笑探太平镇">笑探太平镇</a>
				</div>
				<div class="module-item-text">全22集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10060.html" title="从邪恶中拯救我" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/0696b18098699d9f776ac1b2ca0b477d.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="从邪恶中拯救我">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10060.html" title="从邪恶中拯救我">从邪恶中拯救我</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%B8%A5%E5%AD%90%E8%B4%A4.html" target="_blank">严子贤</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E5%91%88%E7%8E%A5.html" target="_blank">侯呈玥</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%98%89%E6%87%8B.html" target="_blank">王嘉懋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E6%98%9F%E5%AE%87.html" target="_blank">卢星宇</a>&nbsp;						</div>
						<div class="module-item-style video-text">黑帮堂主霍霆熠与阮汐周一夜纠葛后意外失散，雨夜重逢，二人卷入帮派内斗与何家器官贩毒的黑暗阴谋。在复仇与求生中彼此羁绊，联手对抗罪恶势力，历经追杀、背叛与生死考验。霍霆熠为摧毁黑恶集团付出惨重代价，故事</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10060.html" class="module-item-title" title="从邪恶中拯救我">从邪恶中拯救我</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10059.html" title="她似巫山" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/400b4962b85a633ba667a326bc2320c9.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="她似巫山">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10059.html" title="她似巫山">她似巫山</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B5%B5%E6%8C%AF%E6%A0%8B.html" target="_blank">赵振栋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%89%E8%88%92%E4%BA%A6.html" target="_blank">吉舒亦</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8B%97%E5%A4%A9%E6%B7%BB.html" target="_blank">苗天添</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%80%9D%E7%A5%81.html" target="_blank">徐思祁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%A7%9A%E8%AF%BA.html" target="_blank">姚诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%B2%90%E6%89%BF.html" target="_blank">陈沐承</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E4%B9%8B%E9%83%85.html" target="_blank">方之郅</a>&nbsp;						</div>
						<div class="module-item-style video-text">萧云漪（吉舒亦 饰）是侯府萧家最卑贱的养女，及笄之日被嫡长兄萧景行（赵振栋 饰）许配了一桩极其糟糕的婚事——嫁给臭名昭著的屠户为妾。为了改写下嫁的悲惨命运，云漪决心铤而走险，撩动清冷君子萧景行的情念。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10059.html" class="module-item-title" title="她似巫山">她似巫山</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10066.html" title="偶然回来的一天" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.jisuimage.com/cover/c49a821fa3b780caac2fe00d74be5dd2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="偶然回来的一天">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10066.html" title="偶然回来的一天">偶然回来的一天</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BF%90%E4%B9%90.html" target="_blank">俐乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%AF%97%E6%95%8F.html" target="_blank">陈诗敏</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%98%8A%E6%B3%BD.html" target="_blank">王昊泽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%88%BF%E8%95%BE.html" target="_blank">房蕾</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E6%98%93.html" target="_blank">艾易</a>&nbsp;						</div>
						<div class="module-item-style video-text">科技霸总薄修沉和天才萌宝梁小译因一场意外互换灵魂，翻车不断的同居生活爆笑开启。可是为何总裁跟萌宝越看越像……</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10066.html" class="module-item-title" title="偶然回来的一天">偶然回来的一天</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10052.html" title="反诈对决" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261128-1/2bb4deefa2dc00f9d4408a69a3aa4929.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="反诈对决">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10052.html" title="反诈对决">反诈对决</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%B4%94%E9%9B%A8%E9%91%AB.html" target="_blank">崔雨鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E5%96%86%E5%AE%BD.html" target="_blank">常喆宽</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%89%BA.html" target="_blank">李艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8A%A6%E9%91%AB.html" target="_blank">芦鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%9F%8F%E6%85%A7.html" target="_blank">李柏慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AA%86%E8%BE%BE%E5%8D%8E.html" target="_blank">骆达华</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E4%B8%81.html" target="_blank">马丁</a>&nbsp;						</div>
						<div class="module-item-style video-text">天才青年罗轩因得罪诈骗集团痛失亲人，化身卧底潜入犯罪集团，凭借技术与意志捣毁诈骗网络，探讨仇恨与正义、私刑与法理的抉择。…</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10052.html" class="module-item-title" title="反诈对决">反诈对决</a>
				</div>
				<div class="module-item-text">全30集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10063.html" title="持械入宋" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://imgx4f7k.web.zaka.live/chijixieru-s11-cover.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="持械入宋">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10063.html" title="持械入宋">持械入宋</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">宋末年，烽火连天。一支执行任务的现代五人小队，意外坠入时空隧道，全员携械穿越到大宋。队长林昭京片子冷静果决，统帅全局。狙击手谢长风、军械师马振邦--一口东北大碴子，战力拉满。通信兵王浩川--广东仔，情</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10063.html" class="module-item-title" title="持械入宋">持械入宋</a>
				</div>
				<div class="module-item-text">第1-11季</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10050.html" title="黑境2026" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://pic.ry-pic.com/upload/vod/20261126-1/1aa1debd4cfadd4446601d41f7cab87f.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="黑境2026">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10050.html" title="黑境2026">黑境2026</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%91%A8%E5%B3%BB%E7%82%9C.html" target="_blank">周峻炜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E7%AC%B3%E6%B7%B3.html" target="_blank">马笳淳</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%87%AF%E4%B8%BD.html" target="_blank">张凯丽</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%A2%A6%E7%A7%8B.html" target="_blank">孙梦秋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%98%89%E7%8F%88.html" target="_blank">张嘉珈</a>&nbsp;						</div>
						<div class="module-item-style video-text">工程师林彦晖遭黑帮构陷入狱。腹黑少爷顾景琛暗中布局，将他“养成”一把复仇之刀。出狱后两人假意决裂，林彦晖潜入黑帮卧底，揭开身世谜团与黑恶交易。最终兄弟并肩，在火凤凰母亲协助下，绝地反杀，洗清冤屈。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10050.html" class="module-item-title" title="黑境2026">黑境2026</a>
				</div>
				<div class="module-item-text">全20集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10045.html" title="庶女2026" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261123-1/39c8eaa6ec0cb5ba1ce58c607c0f91a3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="庶女2026">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10045.html" title="庶女2026">庶女2026</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%8F%B2.html" target="_blank">李菲</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E4%BF%8A%E7%AC%94.html" target="_blank">王俊笔</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8A%AF%E4%BA%88.html" target="_blank">刘芯予</a>&nbsp;						</div>
						<div class="module-item-style video-text">深宅冷院,她是任人践踏的庶女,权谋暗涌,她是步步为营的棋手,从尘埃里挣扎,向荣耀处登顶。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10045.html" class="module-item-title" title="庶女2026">庶女2026</a>
				</div>
				<div class="module-item-text">全24集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10048.html" title="骨鉴卿心" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261126-1/a016e8808baabce9e87a2ebc1d152fd9.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="骨鉴卿心">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10048.html" title="骨鉴卿心">骨鉴卿心</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%83%A1%E6%84%8F%E6%97%8B.html" target="_blank">胡意旋</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%AA%8F.html" target="_blank">陈骏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BD%B3%E7%90%B3.html" target="_blank">张佳琳</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%BF%B0%E9%97%BB.html" target="_blank">王翰闻</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A8%8B%E7%9B%B8.html" target="_blank">程相</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A6%8D%E6%B1%A0.html" target="_blank">刘妍池</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%8C%9C%E9%9B%85.html" target="_blank">杨茜雅</a>&nbsp;						</div>
						<div class="module-item-style video-text">改编自八寻的小说《少帅每天都在吃醋2：夫人又去命案现场了》。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10048.html" class="module-item-title" title="骨鉴卿心">骨鉴卿心</a>
				</div>
				<div class="module-item-text">全29集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/10044.html" title="繁华落尽 第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://tyyswimg3.com/upload/vod/20261122-1/2fb47ae9a2310702d218c3d749f2a692.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="繁华落尽 第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2026</span>
						<span class="video-class">短剧</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/10044.html" title="繁华落尽 第二季">繁华落尽 第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%AB%A5%E8%8B%A1%E8%90%B1.html" target="_blank">童苡萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%9C%E9%9D%96%E9%9C%96.html" target="_blank">果靖霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%9D%E6%98%8E%E5%A5%87.html" target="_blank">郝明奇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AA%86%E8%BE%BE%E5%8D%8E.html" target="_blank">骆达华</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%B4%81%E5%84%BF.html" target="_blank">徐洁儿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E6%95%AC%E6%85%88.html" target="_blank">彭敬慈</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E7%BE%BD%E7%86%99.html" target="_blank">蒋羽熙</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E8%AF%BA.html" target="_blank">李嘉诺</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%AE%B6%E8%85%BE.html" target="_blank">宋家腾</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E7%80%9A.html" target="_blank">金瀚</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%92%B1%E6%BC%AA.html" target="_blank">钱漪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8E%9F%E6%B3%89.html" target="_blank">原泉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E4%B8%80%E9%9C%86.html" target="_blank">林一霆</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%A1%E9%B9%8F.html" target="_blank">信鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%96%9B%E5%AE%87%E6%A7%9F.html" target="_blank">薛宇槟</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%B9%E6%98%9F%E6%87%BF.html" target="_blank">方星懿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%94%E5%AD%9D%E4%BF%A1.html" target="_blank">孔孝信</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%B3%BB%E7%82%9C.html" target="_blank">周峻炜</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8A%AE%E7%86%99.html" target="_blank">芮熙</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%9D%99%E6%B5%B7.html" target="_blank">王静海</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E5%BA%B7%E5%AE%81.html" target="_blank">罗康宁</a>&nbsp;						</div>
						<div class="module-item-style video-text">图嘉盛被判终身监禁，入狱寻找关键神秘人老鬼。六弟赵陆劫囚被他拦下，繁花内部遭四哥聂峰和心腹白茹雪搅乱几乎瓦解，苏雨念、白曼妮暗中坚守。海风监狱里，图嘉盛与狱警夏雨嫣结盟，拉拢狱内势力取得老鬼信任。聂锋</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/10044.html" class="module-item-title" title="繁华落尽 第二季">繁华落尽 第二季</a>
				</div>
				<div class="module-item-text">全26集</div>
			</div>
				</div>
	</div>
</div>
 				
<div class="module">
	<div class="module-heading">
		<h2 class="module-title">
					            <i class="icon-cate-zy"></i>
	             		    
		    综艺</h2>
		<a class="more" href="/index.php/vod/type/id/3.html" title="更多综艺">更多综艺		<i class="icon-arrow-right-o"></i>
		</a>
	</div>
	<div class="module-list module-lines-list">
		<div class="module-items">
	      
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8647.html" title="2025香港小姐竞选决赛" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2924808695.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="2025香港小姐竞选决赛">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>港台</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8647.html" title="2025香港小姐竞选决赛">2025香港小姐竞选决赛</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%B0%B9%E5%AB%A3.html" target="_blank">李尹嫣</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%98%E5%92%8F%E5%AE%81.html" target="_blank">甘咏宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%8D%8E%E8%8B%B1.html" target="_blank">蔡华英</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8E%AB%E5%87%A1.html" target="_blank">莫凡</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E9%98%85%E9%81%A5.html" target="_blank">曾阅遥</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E6%96%87%E6%85%A7.html" target="_blank">朱文慧</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%BD%E5%AE%87%E7%90%AA.html" target="_blank">施宇琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B2%B3%E5%87%A1%E8%8D%BB.html" target="_blank">岳凡荻</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%92%8F%E8%AF%97.html" target="_blank">陈咏诗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%87%E9%9B%85%E4%BB%AA.html" target="_blank">文雅仪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%A2%81%E5%80%A9%E8%90%B1.html" target="_blank">梁倩萱</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BA%84%E9%9D%99%E7%92%9F.html" target="_blank">庄静璟</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A2%81%E6%96%87%E9%9D%99.html" target="_blank">袁文静</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E5%92%8F%E5%A4%9A.html" target="_blank">何咏多</a>&nbsp;						</div>
						<div class="module-item-style video-text">《2025香港小姐竞选决赛》是中国香港2025年播出的节目，由李尹嫣、甘咏宁、蔡华英、莫凡、曾阅遥、朱文慧、施宇琪、岳凡荻、陈咏诗、文雅仪、梁倩萱、庄静璟、袁文静、何咏多等出演。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8647.html" class="module-item-title" title="2025香港小姐竞选决赛">2025香港小姐竞选决赛</a>
				</div>
				<div class="module-item-text">HD高清</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8635.html" title="王牌对王牌 第九季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://s1.imagehub.cc/images/2025/08/31/ba4c6291b773c8c27bc73167cdaa073a.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="王牌对王牌 第九季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8635.html" title="王牌对王牌 第九季">王牌对王牌 第九季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%94%90%E5%9B%BD%E5%BC%BA.html" target="_blank">唐国强</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%B3%E6%99%93%E5%BD%A4.html" target="_blank">关晓彤</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E4%BA%9A%E8%BD%A9.html" target="_blank">宋亚轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E6%BA%A2.html" target="_blank">沙溢</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%BF%AA.html" target="_blank">杨迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%87%91%E9%9D%96.html" target="_blank">金靖</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E6%B4%8B.html" target="_blank">于洋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E6%98%B1%E7%95%85.html" target="_blank">彭昱畅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%88%E6%B6%9B.html" target="_blank">沈涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%88%E8%85%BE.html" target="_blank">沈腾</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%B9%82.html" target="_blank">杨幂</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AC%A7%E8%B1%AA.html" target="_blank">欧豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%A4%A9%E9%98%B3.html" target="_blank">张天阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%93%9D%E7%9B%88%E8%8E%B9.html" target="_blank">蓝盈莹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%B5%B7%E5%AE%87.html" target="_blank">张海宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BE%E5%86%B0.html" target="_blank">贾冰</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%A2%A6.html" target="_blank">李梦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B9%83%E6%96%87.html" target="_blank">李乃文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E6%BB%A1.html" target="_blank">冯满</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B0%8F%E6%B2%88%E9%98%B3.html" target="_blank">小沈阳</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%98%89%E7%A5%BA.html" target="_blank">马嘉祺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E7%A8%8B%E9%91%AB.html" target="_blank">丁程鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%80%80%E6%96%87.html" target="_blank">刘耀文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%9C%9F%E6%BA%90.html" target="_blank">张真源</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%A5%E6%B5%A9%E7%BF%94.html" target="_blank">严浩翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BA%E5%B3%BB%E9%9C%96.html" target="_blank">贺峻霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B8%A4.html" target="_blank">黄渤</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8C%83%E4%B8%9E%E4%B8%9E.html" target="_blank">范丞丞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B8%B8%E8%BF%9C.html" target="_blank">常远</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E7%90%A6.html" target="_blank">李嘉琦</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BB%98%E8%88%AA.html" target="_blank">付航</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%97%AB%E5%A6%AE.html" target="_blank">闫妮</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%99%93%E6%98%8E.html" target="_blank">黄晓明</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E4%BA%88%E6%9B%A6.html" target="_blank">张予曦</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E6%98%8E%E6%B5%A9.html" target="_blank">徐明浩</a>&nbsp;						</div>
						<div class="module-item-style video-text">新朋老友已就位，这场欢笑盛宴等你入席！</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8635.html" class="module-item-title" title="王牌对王牌 第九季">王牌对王牌 第九季</a>
				</div>
				<div class="module-item-text">更新至0830期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8562.html" title="一见你就笑 2025" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/d51b02b7022df05fd3dd9637726d31fc.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一见你就笑 2025">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8562.html" title="一见你就笑 2025">一见你就笑 2025</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%A9%AC%E4%B8%9C.html" target="_blank">马东</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%AF%9E.html" target="_blank">李诞</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%BF%AA.html" target="_blank">杨迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BE%90%E5%BF%97%E8%83%9C.html" target="_blank">徐志胜</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%85%B7%E8%97%A4.html" target="_blank">酷藤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%9F%B3%E5%87%AF.html" target="_blank">石凯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E8%B6%8A.html" target="_blank">杨超越</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%8E%89%E9%9B%AF.html" target="_blank">王玉雯</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A5%9D%E7%BB%AA%E4%B8%B9.html" target="_blank">祝绪丹</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E5%AD%90%E5%BC%98%E5%87%A1.html" target="_blank">黄子弘凡</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%94%B0%E5%98%89%E7%91%9E.html" target="_blank">田嘉瑞</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8C%85%E4%B8%8A%E6%81%A9.html" target="_blank">包上恩</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E4%B8%80%E6%B1%80.html" target="_blank">沙一汀</a>&nbsp;						</div>
						<div class="module-item-style video-text">由李诞、杨迪、徐志胜与其他MC团组成新一届的“超开心见笑生”，每期飞行嘉宾根据嘉宾属性以不同身份进入节目，如插班生、隔壁校友、代课老师等。通过TALKING、主题游戏互动、盲盒舞台等综艺环节来进行单期</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8562.html" class="module-item-title" title="一见你就笑 2025">一见你就笑 2025</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8581.html" title="姐姐当家" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/2755972fdc93e391ab98a02d8a39b253.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="姐姐当家">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8581.html" title="姐姐当家">姐姐当家</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B0%A2%E5%A8%9C.html" target="_blank">谢娜</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%91%A3%E7%92%87.html" target="_blank">董璇</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%90%B3.html" target="_blank">王琳</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%87%E5%8D%83%E6%83%A0.html" target="_blank">万千惠</a>&nbsp;						</div>
						<div class="module-item-style video-text">国内第一档熟龄女性观察节目，以不同生活状态下当代独立女性们的生活为样本，探讨和女性相关的“选择”、“情感”、“家庭”等社会议题。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8581.html" class="module-item-title" title="姐姐当家">姐姐当家</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8580.html" title="森林进化论2025" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/0ce4551ef8d0499f330152ed1b9e6c98.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="森林进化论2025">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8580.html" title="森林进化论2025">森林进化论2025</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">《森林进化论2025》是一档沉浸式脑力策略博弈竞技综艺。各界优秀青年齐聚于“森林”之中，通过多维竞技体系，在相互制衡的规则之下，将丛林法则的残酷性与策略性推向极致，完成一场场专属于智者间的公平对决。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8580.html" class="module-item-title" title="森林进化论2025">森林进化论2025</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8579.html" title="中餐厅·非洲创业季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/549e29611178452b0b6b506548c02ab2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="中餐厅·非洲创业季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8579.html" title="中餐厅·非洲创业季">中餐厅·非洲创业季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">《中餐厅·非洲创业季》是一档青春合伙人经营体验综N代节目。本季节目将前往“摩洛哥”进行录制，并将以“调研、经营、挑战”三个阶段的餐厅“真创业”为内容核心展开“非比寻常”的经营之路。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8579.html" class="module-item-title" title="中餐厅·非洲创业季">中餐厅·非洲创业季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8565.html" title="假期中的她们" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/f7cc7093247d68d0960bc4c990739dc4.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="假期中的她们">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span></span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8565.html" title="假期中的她们">假期中的她们</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%89%BA%E5%BD%A4.html" target="_blank">李艺彤</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E8%8B%B1.html" target="_blank">黄英</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%BE%B7%E5%AE%B9.html" target="_blank">陈德容</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E8%93%89.html" target="_blank">王蓉</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%9F%E4%B8%80%E7%87%95.html" target="_blank">江一燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%AA%E8%99%B9%E6%B4%81.html" target="_blank">倪虹洁</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%99%9F.html" target="_blank">李晟</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%B0%8F%E5%A9%89.html" target="_blank">张小婉</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AE%A1%E4%B9%90.html" target="_blank">管乐</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%98%89%E7%90%A6.html" target="_blank">李嘉琦</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E4%BD%A9%E5%B2%91.html" target="_blank">侯佩岑</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%82%93%E8%90%83%E9%9B%AF.html" target="_blank">邓萃雯</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E5%A6%8D%E9%9C%8F.html" target="_blank">宋妍霏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%90%9F%E5%90%9F.html" target="_blank">马吟吟</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E4%BA%88%E5%BD%A4.html" target="_blank">罗予彤</a>&nbsp;						</div>
						<div class="module-item-style video-text">15位高能量的姐姐们，将前往四个中国小城，通过搜寻城市撕拉片中隐藏的线索，解锁各个小城的独特主题玩法。过程中，姐姐们不仅会向观众全方位展现小城文化特色，更会以一种轻松愉悦的方式，讲述她们在假期中的精彩</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8565.html" class="module-item-title" title="假期中的她们">假期中的她们</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8568.html" title="花儿与少年·同心季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/5fcf874795d53f8e47caae30de0a58a3.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="花儿与少年·同心季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8568.html" title="花儿与少年·同心季">花儿与少年·同心季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%82%A3%E8%8B%B1.html" target="_blank">那英</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%95%B0.html" target="_blank">陈数</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E6%80%9D%E7%BA%AF.html" target="_blank">马思纯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%B2%81.html" target="_blank">李沁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E9%9B%85%E7%90%AA.html" target="_blank">张雅琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BE%9A%E4%BF%8A.html" target="_blank">龚俊</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%9A%E6%84%8F.html" target="_blank">张晚意</a>&nbsp;						</div>
						<div class="module-item-style video-text">全方位记录花少团在共建“一带一路”合作项目、中外民间交流、中企海外发展等多维场景下的真实体验，生动诠释“同舟共济·同心协力”的时代主题，呈现中国与世界共建共享、命运与共的青春故事。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8568.html" class="module-item-title" title="花儿与少年·同心季">花儿与少年·同心季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8594.html" title="你好星期六" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/f9cb3124b5a22b133f21273ef2cb0695.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="你好星期六">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8594.html" title="你好星期六">你好星期六</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BD%95%E7%82%85.html" target="_blank">何炅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AA%80%E5%81%A5%E6%AC%A1.html" target="_blank">檀健次</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E9%9B%AA%E7%90%B4.html" target="_blank">李雪琴</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A7%A6%E9%9C%84%E8%B4%A4.html" target="_blank">秦霄贤</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%B9%A4%E6%A3%A3.html" target="_blank">王鹤棣</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%98%8E%E6%98%8A.html" target="_blank">黄明昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E6%96%87%E9%9D%99.html" target="_blank">蔡文静</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E5%B0%8F%E6%A3%A0.html" target="_blank">赵小棠</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%86%AF%E7%A6%A7.html" target="_blank">冯禧</a>&nbsp;						</div>
						<div class="module-item-style video-text">节目重点围绕艺人艺能的全面深度挖掘、流光溢彩的精品表演秀的创意呈现、最具热点的社会性话题输出等方面进行设计。何炅、冯禧担任主持人，檀健次、李雪琴、秦霄贤、王鹤棣、蔡文静、赵小棠、黄明昊等担任阶段性常驻</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8594.html" class="module-item-title" title="你好星期六">你好星期六</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8578.html" title="披荆斩棘2025" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/760ecd81f16f7038adaeef079aa1b69e.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="披荆斩棘2025">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8578.html" title="披荆斩棘2025">披荆斩棘2025</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%8B.html" target="_blank">张晋</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%89%BF%E9%93%89.html" target="_blank">李承铉</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%A4%8F.html" target="_blank">胡夏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E6%97%B8.html" target="_blank">孙旸</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%B0%8F%E6%98%A5.html" target="_blank">陈小春</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E6%9F%8F%E8%B1%AA.html" target="_blank">周柏豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%99%93%E5%B3%B0.html" target="_blank">林晓峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%99%BA%E9%9C%96.html" target="_blank">张智霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9C%B1%E5%BF%97%E9%91%AB.html" target="_blank">朱志鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%B3%BD%E7%A6%B9.html" target="_blank">张泽禹</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%9E%81.html" target="_blank">张极</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%A6%E8%88%AA.html" target="_blank">左航</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8B%8F%E6%96%B0%E7%9A%93.html" target="_blank">苏新皓</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E9%AD%8F%E6%B4%B2.html" target="_blank">许魏洲</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E6%B8%8A%E5%AE%87.html" target="_blank">谢渊宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%98%93%E9%91%AB.html" target="_blank">易鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E9%99%85%E6%9C%9D.html" target="_blank">马际朝</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BC%AF%E8%BF%9C.html" target="_blank">伯远</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AB%98%E5%8D%BF%E5%B0%98.html" target="_blank">高卿尘</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%BD%B0.html" target="_blank">刘彰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8B%8F%E9%86%92.html" target="_blank">苏醒</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E9%93%AE%E4%BA%AE.html" target="_blank">王铮亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BF%9C.html" target="_blank">张远</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%A0%8E%E9%91%AB.html" target="_blank">王栎鑫</a>&nbsp;<a href="/index.php/vod/search/actor/MC%E7%83%AD%E7%8B%97.html" target="_blank">MC热狗</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A3%9E%E8%B4%BC.html" target="_blank">飞贼</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E9%9C%87.html" target="_blank">丁震</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E4%B8%80%E6%B1%80.html" target="_blank">沙一汀</a>&nbsp;						</div>
						<div class="module-item-style video-text">《披荆斩棘2025》是由芒果TV自制的一档男性全景音乐竞演综艺。节目邀请28位嘉宾，共7支队伍，决出荣耀战队，诞生披荆斩棘滚烫家族最强团体。通过跨越代际的舞台竞演与文化交融，诠释新时代男性“逆水行舟，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8578.html" class="module-item-title" title="披荆斩棘2025">披荆斩棘2025</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8564.html" title="地球超新鲜" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/300264ac913f3f40693edd3fa5dee0d8.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="地球超新鲜">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8564.html" title="地球超新鲜">地球超新鲜</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%AD%99%E7%BA%A2%E9%9B%B7.html" target="_blank">孙红雷</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E4%B9%83%E6%96%87.html" target="_blank">李乃文</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E8%B5%AB.html" target="_blank">陈赫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%AE%87%E5%AE%81.html" target="_blank">刘宇宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BE%9A%E4%BF%8A.html" target="_blank">龚俊</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%98%9F%E6%97%AD.html" target="_blank">陈星旭</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%8E%89%E9%9B%AF.html" target="_blank">王玉雯</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AC%A7%E9%98%B3%E5%A8%A3%E5%A8%A3.html" target="_blank">欧阳娣娣</a>&nbsp;						</div>
						<div class="module-item-style video-text">地球团从中国出发，感受北纬40度的烟火气，通过游戏任务解锁国内外各地新鲜的景、新鲜的食、新鲜的人、新鲜的文化，传递中国特色文化的温度，碰撞融贯中西古今的崭新精神力量。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8564.html" class="module-item-title" title="地球超新鲜">地球超新鲜</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8563.html" title="密室大逃脱7 大神版" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/f15e9d637263461b77a7b1754deb9327.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="密室大逃脱7 大神版">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8563.html" title="密室大逃脱7 大神版">密室大逃脱7 大神版</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%81%AB%E6%A0%91.html" target="_blank">火树</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%96%87%E9%9F%AC.html" target="_blank">文韬</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BD%90%E6%80%9D%E9%92%A7.html" target="_blank">齐思钧</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%95%E8%BF%90%E6%99%A8.html" target="_blank">何运晨</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%B9%E6%81%A9%E9%BD%90.html" target="_blank">曹恩齐</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%B3%BD%E6%9E%97.html" target="_blank">吴泽林</a>&nbsp;						</div>
						<div class="module-item-style video-text">《密室大逃脱7 大神版》是芒果TV超大型密室逃脱真人秀《密室大逃脱》的官方定制衍生节目。节目邀请大神玩家进入全封闭的未知密室，根据线索进行推理解密，开启全新空间，还原故事背景，直至全员逃脱。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8563.html" class="module-item-title" title="密室大逃脱7 大神版">密室大逃脱7 大神版</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8577.html" title="心动的信号 第八季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/071b871dd9ca59d50f29dd919fcb5c21.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="心动的信号 第八季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8577.html" title="心动的信号 第八季">心动的信号 第八季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">&amp;nbsp;心动八再度浪漫回归定义恋综爆款不断推高天花板。</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8577.html" class="module-item-title" title="心动的信号 第八季">心动的信号 第八季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8587.html" title="一饭封神" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/bba3b3e5e920371576725624602d9162.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一饭封神">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8587.html" title="一饭封神">一饭封神</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%B0%A2%E9%9C%86%E9%94%8B.html" target="_blank">谢霆锋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%8B%87.html" target="_blank">张勇</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E6%B0%B8%E9%BA%92.html" target="_blank">郑永麒</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%99%93%E5%8D%BF.html" target="_blank">陈晓卿</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E8%AF%9E.html" target="_blank">李诞</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E5%9B%BD%E9%94%8B.html" target="_blank">谭国锋</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%98%89%E7%8E%B2.html" target="_blank">刘嘉玲</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E5%8D%93%E5%A6%8D.html" target="_blank">蔡卓妍</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%A5%9D%E7%BB%AA%E4%B8%B9.html" target="_blank">祝绪丹</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E7%9C%9F%E7%8F%8D%E7%8F%A0.html" target="_blank">丁真珍珠</a>&nbsp;						</div>
						<div class="module-item-style video-text">这是一档大型美食竞技综艺。100位优秀厨师带着对中华美食的尊重与热爱，借助炉台灶火，利用手中厨刀锅具，通过在节目中不同形式的比拼和挑战，开启一场中国美食界的巅峰对决，看最终谁能问鼎“厨神”之位，一饭封</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8587.html" class="module-item-title" title="一饭封神">一饭封神</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8561.html" title="战至巅峰 第四季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/d3088692670df6f93fc24062976a47f8.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="战至巅峰 第四季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8561.html" title="战至巅峰 第四季">战至巅峰 第四季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E4%BB%98%E8%BE%9B%E5%8D%9A.html" target="_blank">付辛博</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%98%8E%E6%98%8A.html" target="_blank">黄明昊</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9F%AF%E6%B4%81.html" target="_blank">柯洁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%BF%BB.html" target="_blank">刘忻</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%B2%E7%86%A0%E6%98%9F.html" target="_blank">蒲熠星</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E5%98%89%E7%A5%BA.html" target="_blank">马嘉祺</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E7%A8%8B%E9%91%AB.html" target="_blank">丁程鑫</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E4%BA%9A%E8%BD%A9.html" target="_blank">宋亚轩</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%80%80%E6%96%87.html" target="_blank">刘耀文</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E7%9C%9F%E6%BA%90.html" target="_blank">张真源</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%A5%E6%B5%A9%E7%BF%94.html" target="_blank">严浩翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B4%BA%E5%B3%BB%E9%9C%96.html" target="_blank">贺峻霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%91%9E%E6%AC%A3.html" target="_blank">王瑞欣</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AD%A6%E8%89%BA.html" target="_blank">武艺</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%B6%85%E8%B6%8A.html" target="_blank">杨超越</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%90%AB%E9%9F%B5.html" target="_blank">张含韵</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E6%9F%AF%E5%AE%87.html" target="_blank">周柯宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%A0%E7%BA%A6%E7%BF%B0.html" target="_blank">池约翰</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%AC%A6%E9%BE%99%E9%A3%9E.html" target="_blank">符龙飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E9%9B%AA%E7%91%B6.html" target="_blank">曾雪瑶</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E4%B8%80%E5%9B%B4.html" target="_blank">周一围</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%A6%8D%E5%B8%8C.html" target="_blank">陈妍希</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%9B%E8%A1%8D%E4%B8%83.html" target="_blank">毛衍七</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%92%8C%E8%8B%8F.html" target="_blank">杨和苏</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%B3%A5%E5%AE%87.html" target="_blank">陈峥宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B2%99%E4%B8%80%E6%B1%80.html" target="_blank">沙一汀</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%89%BE%E7%A6%8F%E6%9D%B0%E5%B0%BC.html" target="_blank">艾福杰尼</a>&nbsp;						</div>
						<div class="module-item-style video-text">《战至巅峰4》是一档采用 “赛事+真人秀”叙事模型的电竞综艺。本季邀请圈内自带社交关系的好友们组成原生战队，全程以战队为单位开展训练、参与竞技。节目聚焦各战队在内部压力与外部挑战并存的高压竞技环境中，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8561.html" class="module-item-title" title="战至巅峰 第四季">战至巅峰 第四季</a>
				</div>
				<div class="module-item-text">更新至0828期</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8567.html" title="毛血汪" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/1e06ec8cf0abf417f8c787235f66f350.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="毛血汪">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">综艺</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8567.html" title="毛血汪">毛血汪</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%AF%9B%E4%B8%8D%E6%98%93.html" target="_blank">毛不易</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E9%9B%AA%E7%90%B4.html" target="_blank">李雪琴</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%85%83%E5%AE%9D.html" target="_blank">元宝</a>&nbsp;						</div>
						<div class="module-item-style video-text">《毛雪汪》是一档以原生朋友关系为切入点的场景化真人秀综艺节目。节目以友情为纽带，以“毛雪汪之家”为主要拍摄场景，讲述每周在这里相聚的毛不易、李雪琴和他们朋友之间真实有趣的故事，在嬉笑中撕开生活日常的现</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8567.html" class="module-item-title" title="毛血汪">毛血汪</a>
				</div>
				<div class="module-item-text">更新至0827期</div>
			</div>
				</div>
	</div>
</div>
 				
<div class="module">
	<div class="module-heading">
		<h2 class="module-title">
					            <i class="icon-cate-dm"></i>
	             		    
		    纪录</h2>
		<a class="more" href="/index.php/vod/type/id/20.html" title="更多纪录">更多纪录		<i class="icon-arrow-right-o"></i>
		</a>
	</div>
	<div class="module-list module-lines-list">
		<div class="module-items">
	      
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8909.html" title="三星堆里有个村" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://hhmage.com/cover/c61a0d2d9fdd8659981195ed25aa695b.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="三星堆里有个村">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">纪录</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8909.html" title="三星堆里有个村">三星堆里有个村</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%BB%84%E5%93%81%E6%B2%85.html" target="_blank">黄品沅</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E8%BF%AA.html" target="_blank">杨迪</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E6%B5%B7%E7%87%95.html" target="_blank">赵海燕</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E6%AD%86%E6%80%A1.html" target="_blank">张歆怡</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%95%E6%98%80%E5%B3%B0.html" target="_blank">吕昀峰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B5%B5%E4%BA%AE.html" target="_blank">赵亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E4%BB%AA%E4%BC%9F.html" target="_blank">刘仪伟</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%91%E5%BD%A7%E5%9E%9A.html" target="_blank">郑彧垚</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%9B%E6%98%8E%E7%9D%BF.html" target="_blank">毛明睿</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BA%9E%E6%B6%A6%E5%AE%87.html" target="_blank">庞润宇</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E5%B0%8F%E7%BA%A2.html" target="_blank">张小红</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E6%99%93%E7%90%B4.html" target="_blank">曾晓琴</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%9B%E7%A6%B9%E4%BF%8A%E8%BE%B0.html" target="_blank">毛禹俊辰</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%8F%8D%E7%8F%8D.html" target="_blank">魏珍珍</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%B4%AB%E9%B8%A2.html" target="_blank">紫鸢</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BE%AF%E5%B0%91%E8%A7%81.html" target="_blank">侯少见</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%B7%AB%E5%85%B4%E4%B9%89.html" target="_blank">巫兴义</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E6%B5%B7%E6%B3%A2.html" target="_blank">黄海波</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%BD%A6%E5%A4%A7%E5%85%A8.html" target="_blank">车大全</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E5%B8%9D.html" target="_blank">周帝</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B9%9B%E7%91%9E%E9%9B%AA.html" target="_blank">湛瑞雪</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E6%B0%B8%E5%8D%8E.html" target="_blank">马永华</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%BF%E7%8E%89%E5%A9%B7.html" target="_blank">卿玉婷</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%9C%9F%E5%86%9B.html" target="_blank">刘期军</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%A9%E6%88%90%E8%89%AF.html" target="_blank">温成良</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%AF%97%E5%85%B5.html" target="_blank">刘诗兵</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E6%B6%A6%E6%B3%A2.html" target="_blank">罗润波</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E4%B8%AD%E8%BF%B0.html" target="_blank">林中述</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B9%9B%E6%96%B9%E4%BF%9D.html" target="_blank">湛方保</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%8C%83%E4%BC%A6%E5%BB%BA.html" target="_blank">范伦建</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%AD%8F%E7%9B%9B%E6%B1%9F.html" target="_blank">魏盛江</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%8F%8B%E9%A1%BA.html" target="_blank">王友顺</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B8%B8%E6%B4%AA%E6%B8%85.html" target="_blank">游洪清</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%98%8E%E4%B8%BE.html" target="_blank">林明举</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A2%81%E5%AE%97%E4%BF%8A.html" target="_blank">袁宗俊</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BD%99%E8%AF%97%E6%B5%B7.html" target="_blank">余诗海</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BA%84%E6%99%AF%E4%BC%9F.html" target="_blank">庄景伟</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%BF%E5%B0%9A%E5%86%9B.html" target="_blank">卿尚军</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%BB%84%E5%85%B4%E5%88%A9.html" target="_blank">黄兴利</a>&nbsp;						</div>
						<div class="module-item-style video-text">《三星堆里有个村》由宁夏局选送，黄河出版传媒集团、广汉市委宣传部出品，10分钟*8集，取景地为四川省广汉市三星堆遗址保护区，讲述了游戏玩家孙雯为寻找突然断更的游戏的作者“金乌”来到三星堆“星湾村”携手</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8909.html" class="module-item-title" title="三星堆里有个村">三星堆里有个村</a>
				</div>
				<div class="module-item-text">全8集</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8113.html" title="今年二十二" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.ffzy888.com/upload/vod/20250330-1/3abbefabf1a5a54a178e8e3d81bf2517.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="今年二十二">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">纪录</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8113.html" title="今年二十二">今年二十二</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%BE%90%E5%BF%85%E6%88%90.html" target="_blank">徐必成</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%BD%97%E6%80%9D%E6%BA%90.html" target="_blank">罗思源</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E6%81%92.html" target="_blank">林恒</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%92%8B%E6%B6%9B.html" target="_blank">蒋涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AD%99%E9%BA%9F%E5%A8%81.html" target="_blank">孙麟威</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B1%A0%E6%99%93%E9%93%AD.html" target="_blank">池晓铭</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BD%AD%E4%BA%91%E9%A3%9E.html" target="_blank">彭云飞</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%AD%A3%E6%AD%A3.html" target="_blank">陈正正</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E6%89%98.html" target="_blank">李托</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%AE%87%E6%B5%A9.html" target="_blank">李宇浩</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E5%A4%A9%E8%B1%AA.html" target="_blank">刘天豪</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8D%A2%E5%AE%B6%E9%B9%8F.html" target="_blank">卢家鹏</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E9%87%91%E7%BF%94.html" target="_blank">吴金翔</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E8%82%B2%E6%B6%9B.html" target="_blank">吴育涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E5%96%86%E6%9D%B0.html" target="_blank">吴喆杰</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%A2%E6%89%BF%E5%B3%BB.html" target="_blank">谢承峻</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%AE%B8%E9%91%AB%E8%93%81.html" target="_blank">许鑫蓁</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E5%B8%86.html" target="_blank">杨帆</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%A8%E6%B6%9B.html" target="_blank">杨涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%8F%B6%E5%BA%B7.html" target="_blank">叶康</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BA%8E%E7%BF%94%E4%BB%BB.html" target="_blank">于翔任</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9B%BE%E5%BA%86%E9%BE%99.html" target="_blank">曾庆龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%91%A8%E8%AF%A3%E6%B6%9B.html" target="_blank">周诣涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E5%BF%83%E8%8B%97.html" target="_blank">陈心苗</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E9%9B%AA%E7%A5%A5.html" target="_blank">刘雪祥</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%97%B6%E7%9A%93.html" target="_blank">时皓</a>&nbsp;						</div>
						<div class="module-item-style video-text">本片以“电竞入亚”为背景，揭秘亚运电竞首金诞生幕后故事，是中国首部亚运电竞夺金纪录电影。影片讲述22位王者荣耀职业电竞选手接到征召，平均年龄恰好22岁的他们进入训练营参加选拔，而最终只有6个人可以脱颖</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8113.html" class="module-item-title" title="今年二十二">今年二十二</a>
				</div>
				<div class="module-item-text">HD高清</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/41.html" title="一路前行 第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.bfzypic.com/upload/vod/20250104-1/6b0db0ab0b4d1eee60b013559180460f.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="一路前行 第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">纪录</span>
						<span>内地</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/41.html" title="一路前行 第二季">一路前行 第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%83%A1%E6%AD%8C.html" target="_blank">胡歌</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E6%B6%9B.html" target="_blank">刘涛</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E9%BE%99.html" target="_blank">陈龙</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%BC%A0%E8%BE%B0%E4%BA%AE.html" target="_blank">张辰亮</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%AF%97%E8%AF%97.html" target="_blank">刘诗诗</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9E%97%E4%B8%80.html" target="_blank">林一</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A2%81%E5%BC%98.html" target="_blank">袁弘</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%83%A1%E5%86%B0%E5%8D%BF.html" target="_blank">胡冰卿</a>&nbsp;						</div>
						<div class="module-item-style video-text">上海广播电视台大型环保公益纪实节目、上海文化发展基金会市重大文艺创作资助项目《一路前行》第二季于1月4日起每周六晚20点档在东方卫视播出。胡歌、刘涛、陈龙携手刘诗诗、袁弘、林一、王昱珩、胡冰卿，在“科</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/41.html" class="module-item-title" title="一路前行 第二季">一路前行 第二季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/8000.html" title="黑鹰坠落：死里逃生" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://img.bfzypic.com/upload/vod/20250210-1/f77598d50d9c793fce95c44979cd91a2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="黑鹰坠落：死里逃生">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2025</span>
						<span class="video-class">纪录</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/8000.html" title="黑鹰坠落：死里逃生">黑鹰坠落：死里逃生</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">《黑鹰坠落：死里逃生》(2025)是一部纪录片，于2025年2月10日首播。该片聚焦于1993年10月3日，美国陆军游骑兵和三角洲特种部队在摩加迪沙执行任务，试图抓捕效忠于将军穆罕默德·法拉·艾迪德的</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/8000.html" class="module-item-title" title="黑鹰坠落：死里逃生">黑鹰坠落：死里逃生</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/118.html" title="风味人间第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2596089823.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="风味人间第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2020</span>
						<span class="video-class">纪录</span>
						<span>大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/118.html" title="风味人间第二季">风味人间第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9D%8E%E7%AB%8B%E5%AE%8F.html" target="_blank">李立宏</a>&nbsp;						</div>
						<div class="module-item-style video-text">因为地理环境、文明历程和物产丰厚程度不尽相同，人们对食物的处理时而天差地别，时而异曲同工。不约而同的选择，造就世界的丰富多彩和殊途同归。　　《风味人间》第2季，共8集，从全世界的角度出发，在特色鲜明的</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/118.html" class="module-item-title" title="风味人间第二季">风味人间第二季</a>
				</div>
				<div class="module-item-text">4K</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/173.html" title="亚洲" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2914806256.webp" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="亚洲">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">纪录</span>
						<span>英国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/173.html" title="亚洲">亚洲</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%9C%AA%E7%9F%A5.html" target="_blank">未知</a>&nbsp;						</div>
						<div class="module-item-style video-text">大卫·爱登堡爵士倾情呈现了《亚洲》这部七集系列片，本片将带领观众深入这片全球面积最大的大陆，发掘令人惊叹的野生动物和自然奇观。这一系列节目展现了地球上这个非凡大陆的每个角落，亚洲摄人心魄的美景及其丰富</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/173.html" class="module-item-title" title="亚洲">亚洲</a>
				</div>
				<div class="module-item-text">4K双语</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7381.html" title="地球之声" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2904996544.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="地球之声">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2024</span>
						<span class="video-class">纪录</span>
						<span>美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7381.html" title="地球之声">地球之声</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%B1%A4%E5%A7%86%C2%B7%E5%B8%8C%E5%BE%B7%E5%8B%92%E6%96%AF%E9%A1%BF.html" target="_blank">汤姆·希德勒斯顿</a>&nbsp;						</div>
						<div class="module-item-style video-text">Immersiveaudiorevealstheunexpected,unfamiliaranduntoldwaysinwhichanimalscommunicatearoundtheworld.Na</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7381.html" class="module-item-title" title="地球之声">地球之声</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7414.html" title="中国考古大会" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img1.doubanio.com/view/photo/s_ratio_poster/public/p2751477860.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="中国考古大会">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2021</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7414.html" title="中国考古大会">中国考古大会</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E7%8E%8B%E7%AB%AF%E7%AB%AF.html" target="_blank">王端端</a>&nbsp;						</div>
						<div class="module-item-style video-text">《中国考古大会》是由中央广播电视总台联合国家文物局、中国社会科学院共同制作的考古空间探秘类文化节目，由王端端主持。该节目围绕中国考古学百年历程中的重大考古发现、文化遗存、遗址文物等，将考古发掘研究与史</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7414.html" class="module-item-title" title="中国考古大会">中国考古大会</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7416.html" title="典籍里的中国 第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2881605354.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="典籍里的中国 第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2022</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7416.html" title="典籍里的中国 第二季">典籍里的中国 第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%92%92%E8%B4%9D%E5%AE%81.html" target="_blank">撒贝宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%98%89%E5%AE%81.html" target="_blank">王嘉宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%83%AD%E7%A7%8B%E6%88%90.html" target="_blank">郭秋成</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AF%95%E5%BD%A6%E5%90%9B.html" target="_blank">毕彦君</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%AE%B5%E5%A5%95%E5%AE%8F.html" target="_blank">段奕宏</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%87%E8%8C%9C.html" target="_blank">万茜</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%B8%81%E5%8B%87%E5%B2%B1.html" target="_blank">丁勇岱</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E6%A3%AE.html" target="_blank">王森</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%A8%BE.html" target="_blank">吴樾</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E5%80%A9.html" target="_blank">吴倩</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%9F%A9%E6%98%8A%E9%9C%96.html" target="_blank">韩昊霖</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E4%BD%A9%E7%90%A6.html" target="_blank">刘佩琦</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%B5%B7%E4%B8%80%E5%A4%A9.html" target="_blank">海一天</a>&nbsp;<a href="/index.php/vod/search/actor/%E4%BF%AE%E5%BA%86.html" target="_blank">修庆</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%81%E7%90%86.html" target="_blank">宁理</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%88%90%E6%B3%B0%E7%87%8A.html" target="_blank">成泰燊</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%8A%B2%E6%9D%BE.html" target="_blank">王劲松</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%99%88%E6%99%93.html" target="_blank">陈晓</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%8E%E5%81%A5.html" target="_blank">李健</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%9F%B3%E5%85%86%E7%90%AA.html" target="_blank">石兆琪</a>&nbsp;<a href="/index.php/vod/search/actor/%E6%9D%9C%E6%BA%90.html" target="_blank">杜源</a>&nbsp;<a href="/index.php/vod/search/actor/%E9%A9%AC%E6%96%87%E5%BF%A0.html" target="_blank">马文忠</a>&nbsp;						</div>
						<div class="module-item-style video-text">节目第二季将精选《永乐大典》《汉书》《礼记》《诗经》《越绝书》《文心雕龙》《齐民要术》《水经注》《说文解字》《茶经》等经典典籍，延续第一季“文化访谈+戏剧+影视化”的表达方式，在叙事方法、表达手段及舞</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7416.html" class="module-item-title" title="典籍里的中国 第二季">典籍里的中国 第二季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7417.html" title="典籍里的中国" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2634927073.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="典籍里的中国">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2021</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7417.html" title="典籍里的中国">典籍里的中国</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E6%92%92%E8%B4%9D%E5%AE%81.html" target="_blank">撒贝宁</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%80%AA%E5%A4%A7%E7%BA%A2.html" target="_blank">倪大红</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%90%B4%E6%A8%BE.html" target="_blank">吴樾</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%AE%8B%E4%BD%B3%E4%BC%A6.html" target="_blank">宋佳伦</a>&nbsp;<a href="/index.php/vod/search/actor/%E7%8E%8B%E5%98%89%E5%AE%81.html" target="_blank">王嘉宁</a>&nbsp;						</div>
						<div class="module-item-style video-text">该节目是由中央广播电视总台央视综合频道联合央视创造传媒、中国国家话剧院全新原创的大型文化节目。节目聚焦优秀中华文化典籍，通过时空对话的创新形式，以“戏剧+影视+文化访谈”的表现方法，讲述典籍在五千年历</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7417.html" class="module-item-title" title="典籍里的中国">典籍里的中国</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/7052.html" title="香港小姐竞选1973-2023合集" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img9.doubanio.com/view/photo/s_ratio_poster/public/p2897389066.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="香港小姐竞选1973-2023合集">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2023</span>
						<span class="video-class">纪录</span>
						<span>中国香港</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/7052.html" title="香港小姐竞选1973-2023合集">香港小姐竞选1973-2023合集</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E9%83%AD%E7%8F%AE%E6%96%87.html" target="_blank">郭珮文</a>&nbsp;						</div>
						<div class="module-item-style video-text">香港TVB今日宣布，《2023香港小姐竞选决赛》将于8月27日隆重举行。经过多轮甄选及《2023香港小姐竞选终极面试》严格考验及专业评审团的评选后，17位候选佳丽顺利晋级正式入围，将角逐本年度香港小姐</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/7052.html" class="module-item-title" title="香港小姐竞选1973-2023合集">香港小姐竞选1973-2023合集</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6806.html" title="长江之恋" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://ali.lvdoui.top/upload/vod/20240201-1/91539858b57c8e72ce049fc35151fcc2.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="长江之恋">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2019</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6806.html" title="长江之恋">长江之恋</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%86%85%E8%AF%A6.html" target="_blank">内详</a>&nbsp;						</div>
						<div class="module-item-style video-text">追溯人类漫长的足迹，不同的大陆上，一个又一个文明的发生与崛起，无一不是在大江大河边枝开叶漫。长江，世界上最伟大的河流之一，全长6380多公里，流域面积达180万平方公里，约占中国陆地总面积的五分之一，</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6806.html" class="module-item-title" title="长江之恋">长江之恋</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6807.html" title="超级工程3：纵横中国" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://ali.lvdoui.top/upload/vod/20240201-1/f06f9dd684ef76697f7743fa789c94dd.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="超级工程3：纵横中国">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2017</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6807.html" title="超级工程3：纵横中国">超级工程3：纵横中国</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E8%A2%81%E9%9A%86%E5%B9%B3.html" target="_blank">袁隆平</a>&nbsp;						</div>
						<div class="module-item-style video-text">今天，中国的社会面貌发生了巨大的改观。这些变化发生在你我的身边，同时也引发了全球的关注。新一季的《超级工程》将带您进入中国——这个世界第二大经济体的核心。为您揭示推动这个国家运转的庞大系统工程，带您去</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6807.html" class="module-item-title" title="超级工程3：纵横中国">超级工程3：纵横中国</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6686.html" title="边疆行" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2248323493.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="边疆行">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2011</span>
						<span class="video-class">纪录</span>
						<span>中国大陆</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6686.html" title="边疆行">边疆行</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/%E5%91%A8%E9%9B%AA%E6%A2%85.html" target="_blank">周雪梅</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%94%A1%E4%B8%BD%E5%A8%9C.html" target="_blank">蔡丽娜</a>&nbsp;<a href="/index.php/vod/search/actor/%E5%88%98%E8%8E%8E.html" target="_blank">刘莎</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%A6%83%E7%8E%AB.html" target="_blank">覃玫</a>&nbsp;<a href="/index.php/vod/search/actor/%E8%B0%AD%E6%96%87%E9%A2%96.html" target="_blank">谭文颖</a>&nbsp;						</div>
						<div class="module-item-style video-text">《边疆行》，以新闻纪实的手法，用边行走边观察的方式，从广西防城港市出发到辽宁丹东，顺时针勾勒中国版图。穿越广西、云南、西藏、新疆、甘肃、内蒙古、黑龙江、吉林和辽宁中国陆路边疆9个省区，深入130多个县</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6686.html" class="module-item-title" title="边疆行">边疆行</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6687.html" title="荒野求生 第一季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img2.doubanio.com/view/photo/s_ratio_poster/public/p482407481.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="荒野求生 第一季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2006</span>
						<span class="video-class">纪录</span>
						<span>英国,美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6687.html" title="荒野求生 第一季">荒野求生 第一季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/Bear+Grylls.html" target="_blank">Bear Grylls</a>&nbsp;						</div>
						<div class="module-item-style video-text">Discovery频道真人秀节目，曾服役于英国特种部队的求生专家贝尔·格里尔斯每集被空降到一处环境恶劣、甚至有致命危险的无人地，如雨林、沙漠、丘陵、冰原等，浑身只携带一点简陋工具，由摄影小组全程记录他</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6687.html" class="module-item-title" title="荒野求生 第一季">荒野求生 第一季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
		  
	                    <div class="module-item">
				<div class="module-item-cover">
					<div class="module-item-pic">
						<a href="/index.php/vod/detail/id/6688.html" title="荒野求生  第二季" >
							<i class="icon-play"></i>
						</a>
						<img class="lazy lazyloaded"  data-src="https://wsrv.nl/?url=https://img3.doubanio.com/view/photo/s_ratio_poster/public/p2515727327.jpg" src="https://s1.imagehub.cc/images/2025/09/27/beef662bdfb1374ec91ef7ce6927455d.png"  alt="荒野求生  第二季">
						<div class="loading"></div>
					</div>
					<div class="module-item-caption">
						<span>2007</span>
						<span class="video-class">纪录</span>
						<span>英国,美国</span>
					</div>
					<div class="module-item-content">
						<div class="module-item-style video-name">
							<a href="/index.php/vod/detail/id/6688.html" title="荒野求生  第二季">荒野求生  第二季</a>
						</div>
						<div class="module-item-style video-tag">
						<a href="/index.php/vod/search/actor/Bear+Grylls.html" target="_blank">Bear Grylls</a>&nbsp;<a href="/index.php/vod/search/actor/Kris+Thoemke.html" target="_blank">Kris Thoemke</a>&nbsp;						</div>
						<div class="module-item-style video-text">BeardropsintotheswampsofFlorida’sEverglades,whereatleast60touristsneedtoberescuedeachyear.Hetrudgest</div>
					</div>
				</div>
				<div class="module-item-titlebox">
					<a href="/index.php/vod/detail/id/6688.html" class="module-item-title" title="荒野求生  第二季">荒野求生  第二季</a>
				</div>
				<div class="module-item-text">已完结</div>
			</div>
				</div>
	</div>
</div>
  
	     
	</div>
</main>
         <div id="friendlink" class="wrapper hidden-xs">
	<div class="content">
		<h2>友情链接：</h2>
				<a href="https://yydsys.cc" target="_blank" title="风向标导航">风向标导航</a>
        		<a href="https://yydsys.top" target="_blank" title="多多主页">多多主页</a>
        		<a href="https://pd.qq.com/s/9yddv06pe" target="_blank" title="QQ频道">QQ频道</a>
        		<a href="https://pc.fenchuan8.com/#/share?tzId=81842&dtId=8692108&yqm=FUPT5" target="_blank" title="私密圈子">私密圈子</a>
        		<a href="https://t.me/ucquark" target="_blank" title="TG频道">TG频道</a>
        	</div>
</div> 

         <footer id="footer" class="wrapper">
	<p class="sitemap">
	    		<a target="_blank">推荐接口</a><span class="space-line-bold"></span>
		<a target="_blank">王二小</a><span class="space-line-bold"></span>
		<a target="_blank">潇洒</a><span class="space-line-bold"></span>
		<a target="_blank">道长</a><span class="space-line-bold"></span>
		<a target="_blank">PG</a><span class="space-line-bold"></span>
		<a target="_blank">OK</a><span class="space-line-bold"></span>
		<a target="_blank">网盘</a>
	</p>
	<p>本站所有内容均来自互联网分享站点所提供的公开引用资源，未提供资源上传、存储服务。</p>
	<p class="none">统计代码</p>
</footer>



<div class="foot_right_bar">
	<div title="求片留言">
	<a  href="/index.php/gbook/index.html" >
	<i class="iconfont icon-liuyan"></i>
	</a>
	</div>
	<div class="goTop" title="返回顶部">
		<i class="iconfont icon-up"></i>
	</div>
</div>

<script type="39c8d60395d7cb982b8f0a33-text/javascript">
$(function(){	
	$(window).scroll(function() {		
		if($(window).scrollTop() >= 100){
			$('.goTop').fadeIn(300); 
		}else{    
			$('.goTop').fadeOut(300);    
		}  
	});
	$('.goTop').click(function(){
	$('html,body').animate({scrollTop: '0px'}, 800);});	
});
</script>
<div class="popup popup-notice none">
	<div class="popup-icon"><img src="/template/DYXS2/static/picture/backhome.svg"></div>
	<div class="popup-header">
		<h3 class="popup-title">域名列表</h3></div>
	<div class="popup-main">
		<p>本站有多个域名方便大家记住可以上哦!</p>
		<p>-
			<a><strong>pan.yydsys.de</strong></a>
		</p>
	</div>
	<div class="popup-footer">
		<a href="/index.php/label/web.html" class="popup-btn-o">查看全部域名</a>
			</div>
	<div class="close-popup" id="close-popup"><i class="icon-close-o"></i></div>
</div> <!-- 网址-->
<div class="shortcuts-mobile-overlay"></div>
 
<script src="/cdn-cgi/scripts/7d0fa10a/cloudflare-static/rocket-loader.min.js" data-cf-settings="39c8d60395d7cb982b8f0a33-|49" defer></script><script>(function(){function c(){var b=a.contentDocument||(a.contentWindow&&a.contentWindow.document);if(b){var d=b.createElement('script');d.innerHTML="window.__CF$cv$params={r:'a6ad3e953e77c961',t:'MTc5NzQxOTQ1Ng=='};var l=window.parent.location,o;try{o=new URL(l.origin).origin}catch(e){try{o=new URL(new URL(l.href).origin).origin}catch(e){o=''}}var u='/cdn-cgi/challenge-platform/scripts/jsd/main.js?ray=a6ad3e953e77c961',a=document.createElement('script');a.src=o?new URL(u,o).href:u;document.getElementsByTagName('head')[0].appendChild(a);";b.getElementsByTagName('head')[0].appendChild(d)}}if(document.body){var a=document.createElement('iframe');a.height=1;a.width=1;a.style.position='absolute';a.style.top=0;a.style.left=0;a.style.border='none';a.style.visibility='hidden';document.body.appendChild(a);if('loading'!==document.readyState)c();else if(window.addEventListener)document.addEventListener('DOMContentLoaded',c);else{var e=document.onreadystatechange||function(){};document.onreadystatechange=function(b){e(b);'loading'!==document.readyState&&(document.onreadystatechange=e,c())}}}})();</script></body>
</html>
