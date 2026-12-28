
/* ==== FUN_004c4240 @ 004c4240 ==== 
 * signature: undefined FUN_004c4240(void)
 * body: 004c4240-004c427d
 */

undefined4 __thiscall FUN_004c4240(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  undefined4 uVar1;
  undefined3 extraout_var;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if ((*(char *)(param_1 + 0x34) != '\0') && (*(char *)(param_1 + 0xda) != '\0')) {
    uVar1 = FUN_004b1d80(param_1 + 0x6c,param_2,param_1 + 0x70);
    if ((char)uVar1 == '\0') {
      return uVar1;
    }
    FUN_004b2020();
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}


