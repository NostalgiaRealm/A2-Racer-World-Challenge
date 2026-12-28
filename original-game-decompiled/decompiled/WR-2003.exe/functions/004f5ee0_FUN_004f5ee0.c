
/* ==== FUN_004f5ee0 @ 004f5ee0 ==== 
 * signature: undefined FUN_004f5ee0(void)
 * body: 004f5ee0-004f5f12
 */

uint __thiscall FUN_004f5ee0(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_2 == *(uint *)(param_1 + 0xa4)) {
    uVar1 = FUN_004f5f20(param_3);
    return uVar1;
  }
  if (param_2 == *(uint *)(param_1 + 0xb0)) {
    uVar1 = FUN_004f9670(param_3);
    return uVar1;
  }
  return param_2 & 0xffffff00;
}


