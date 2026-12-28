
/* ==== FUN_005576b0 @ 005576b0 ==== 
 * signature: undefined FUN_005576b0(void)
 * body: 005576b0-00557797
 */

void __thiscall FUN_005576b0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0xd8) != param_2) {
    *(int *)(param_1 + 0xd8) = param_2;
    if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(*(int *)(param_1 + 0x60) + 8) != 0)) {
      if (param_2 == 0) {
        FUN_00477f50(&DAT_0064ea70);
        FUN_00473070(local_8);
      }
      else {
        if (param_2 != 1) {
          uVar1 = FUN_004774b0(local_4,&DAT_0064ea64,param_2 + -1);
          FUN_00473070(uVar1);
          FUN_004780a0();
          FUN_00612740();
          return;
        }
        FUN_00477f50(&DAT_0064ea74);
        FUN_00473070(&param_2);
      }
      FUN_004780a0();
      FUN_00612740();
    }
  }
  return;
}


