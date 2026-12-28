
/* ==== FUN_00538fe0 @ 00538fe0 ==== 
 * signature: undefined FUN_00538fe0(void)
 * body: 00538fe0-00539032
 */

undefined4 __thiscall FUN_00538fe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_9;
  undefined3 uStack_8;
  undefined1 uStack_5;
  
  uVar1 = FUN_00539540(param_3,&local_9);
  uStack_8 = (undefined3)uVar1;
  uStack_5 = (undefined1)((uint)uVar1 >> 0x18);
  if ((*(char *)(param_1 + 0x10) == '\0') || (local_9 == '\0')) {
    FUN_00539220(uVar1,param_2);
    uVar1 = CONCAT13(uStack_5,uStack_8);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


