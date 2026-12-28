
/* ==== FUN_00551970 @ 00551970 ==== 
 * signature: undefined FUN_00551970(void)
 * body: 00551970-005519c9
 */

void __thiscall FUN_00551970(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(*(int *)(param_1 + 0x34) + 8) != 0)) {
    *(undefined4 *)(param_1 + 0xdc) = param_2;
    uVar1 = FUN_00475330(&param_2,&DAT_00640454,param_2);
    FUN_004710f0(uVar1);
    FUN_00475e70();
    FUN_006060c0();
  }
  return;
}


