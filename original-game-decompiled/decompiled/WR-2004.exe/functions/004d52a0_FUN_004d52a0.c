
/* ==== FUN_004d52a0 @ 004d52a0 ==== 
 * signature: undefined FUN_004d52a0(void)
 * body: 004d52a0-004d5358
 */

void __thiscall FUN_004d52a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  iVar1 = param_2;
  FUN_00475330(local_8,s__s__d_ini_00634ef4,*(int *)(param_2 + 0xc) + 6,
               *(undefined4 *)(param_2 + 0x54));
  FUN_00475d20(s_vehicle_006355b8);
  uVar2 = FUN_004804f0(local_4,local_8,&param_2);
  uVar2 = FUN_004766f0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  (**(code **)(**(int **)(param_1 + 0x240) + 4))(uVar2,*(undefined4 *)(iVar1 + 0x58));
  FUN_00475e70();
  return;
}


