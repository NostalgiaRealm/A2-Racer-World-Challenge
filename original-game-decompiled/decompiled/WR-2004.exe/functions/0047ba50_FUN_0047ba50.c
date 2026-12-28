
/* ==== FUN_0047ba50 @ 0047ba50 ==== 
 * signature: undefined FUN_0047ba50(void)
 * body: 0047ba50-0047ba97
 */

void __thiscall FUN_0047ba50(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if (param_3 < 0x2d) {
        uVar1 = param_3 >> 2;
        if ((param_3 & 3) != 0) {
          uVar1 = uVar1 + 1;
        }
        iVar2 = uVar1 << 2;
      }
      else {
        iVar2 = (*(uint *)(param_2 + -4) & 0x7fffff) << 4;
      }
      param_1[3] = param_1[3] - iVar2;
    }
    FUN_0047cd40(param_2,param_3,*param_1);
  }
  return;
}


