
/* ==== FUN_00551cb0 @ 00551cb0 ==== 
 * signature: undefined FUN_00551cb0(void)
 * body: 00551cb0-00551d97
 */

void __thiscall FUN_00551cb0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0xd8) != param_2) {
    *(int *)(param_1 + 0xd8) = param_2;
    if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(*(int *)(param_1 + 0x60) + 8) != 0)) {
      if (param_2 == 0) {
        FUN_00475d20(&DAT_00640460);
        FUN_004710f0(local_8);
      }
      else {
        if (param_2 != 1) {
          uVar1 = FUN_00475330(local_4,&DAT_00640454,param_2 + -1);
          FUN_004710f0(uVar1);
          FUN_00475e70();
          FUN_006060c0();
          return;
        }
        FUN_00475d20(&DAT_00640464);
        FUN_004710f0(&param_2);
      }
      FUN_00475e70();
      FUN_006060c0();
    }
  }
  return;
}


