
/* ==== FUN_004c7e80 @ 004c7e80 ==== 
 * signature: undefined FUN_004c7e80(void)
 * body: 004c7e80-004c7ebd
 */

undefined4 __thiscall FUN_004c7e80(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  undefined4 uVar1;
  undefined3 extraout_var;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if ((*(char *)(param_1 + 0x34) != '\0') && (*(char *)(param_1 + 0xda) != '\0')) {
    uVar1 = FUN_004b4dc0(param_1 + 0x6c,param_2,param_1 + 0x70);
    if ((char)uVar1 == '\0') {
      return uVar1;
    }
    FUN_004b5090();
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}


