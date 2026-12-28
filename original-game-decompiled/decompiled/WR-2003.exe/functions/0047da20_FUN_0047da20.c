
/* ==== FUN_0047da20 @ 0047da20 ==== 
 * signature: undefined FUN_0047da20(void)
 * body: 0047da20-0047da6f
 */

void __thiscall FUN_0047da20(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if (param_3 < 0x2d) {
        if ((param_3 & 3) == 0) {
          uVar1 = param_3 & 0xfffffffc;
        }
        else {
          uVar1 = ((param_3 >> 2) + 1) * 4;
        }
      }
      else {
        uVar1 = (*(uint *)(param_2 + -4) & 0x7fffff) << 4;
      }
      param_1[3] = param_1[3] - uVar1;
    }
    FUN_0047ed30(param_2,param_3,*param_1);
  }
  return;
}


