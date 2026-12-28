
/* ==== FUN_00551c40 @ 00551c40 ==== 
 * signature: undefined FUN_00551c40(void)
 * body: 00551c40-00551ca3
 */

void __thiscall FUN_00551c40(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((*(int *)(param_1 + 0x54) != 0) && (*(int *)(*(int *)(param_1 + 0x54) + 8) != 0)) &&
     (*(int *)(param_1 + 0xd0) != param_2)) {
    *(int *)(param_1 + 0xd0) = param_2;
    uVar1 = FUN_00475330(&param_2,&DAT_00640458,param_2);
    FUN_004710f0(uVar1);
    FUN_00475e70();
    FUN_006060c0();
  }
  return;
}


