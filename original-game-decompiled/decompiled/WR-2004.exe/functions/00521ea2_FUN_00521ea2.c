
/* ==== FUN_00521ea2 @ 00521ea2 ==== 
 * signature: undefined FUN_00521ea2(void)
 * body: 00521ea2-00521fc6
 */

void __fastcall FUN_00521ea2(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    iVar3 = local_8;
    FUN_00534be0(local_8);
    FUN_005349b0();
    cVar1 = FUN_00535970(iVar3);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x1e8 + local_8 * 4) + 0x90))(1);
      FUN_00517146(*(undefined4 *)(param_1 + 0x218 + local_8 * 4),&DAT_00657e84);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1e8 + local_8 * 4) + 0x90))(1);
      FUN_00517103(*(undefined4 *)(param_1 + 0x218 + local_8 * 4),0x40d);
    }
    iVar3 = local_8;
    FUN_00534be0(local_8);
    FUN_005349b0();
    uVar2 = FUN_005069b0(iVar3);
    FUN_00475330(local_c,&DAT_0063da10,uVar2);
    uVar2 = FUN_004a6880();
    FUN_00517146(*(undefined4 *)(param_1 + 0x200 + local_8 * 4),uVar2);
    FUN_00475e70();
  }
  return;
}


