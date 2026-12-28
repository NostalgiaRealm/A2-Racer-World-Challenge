
/* ==== FUN_00606ad2 @ 00606ad2 ==== 
 * signature: undefined FUN_00606ad2(void)
 * body: 00606ad2-00606b1f
 */

void FUN_00606ad2(uint param_1,uint param_2,int param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  for (; uVar2 = param_1, uVar3 = param_1, param_1 < param_2; param_2 = param_2 - param_3) {
    while (uVar3 = uVar3 + param_3, uVar3 <= param_2) {
      iVar1 = (*param_4)(uVar3,uVar2);
      if (0 < iVar1) {
        uVar2 = uVar3;
      }
    }
    FUN_00606b20(uVar2,param_2,param_3);
  }
  return;
}


