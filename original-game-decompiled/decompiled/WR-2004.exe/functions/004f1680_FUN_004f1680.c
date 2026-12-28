
/* ==== FUN_004f1680 @ 004f1680 ==== 
 * signature: undefined FUN_004f1680(void)
 * body: 004f1680-004f16b2
 */

uint __thiscall FUN_004f1680(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_2 == *(uint *)(param_1 + 0xa4)) {
    uVar1 = FUN_004f16c0(param_3);
    return uVar1;
  }
  if (param_2 == *(uint *)(param_1 + 0xb0)) {
    uVar1 = FUN_004f4cd0(param_3);
    return uVar1;
  }
  return param_2 & 0xffffff00;
}


