
/* ==== FUN_00431190 @ 00431190 ==== 
 * signature: undefined FUN_00431190(void)
 * body: 00431190-00431203
 */

void __fastcall FUN_00431190(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  sVar1 = *(short *)(iVar2 + 0x10);
  while (sVar1 != 0) {
    iVar2 = *(int *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *(int *)(iVar2 + 4));
    FUN_00426b80(*(undefined4 *)(iVar2 + 4));
    FUN_00423dd0(iVar2);
    iVar2 = *(int *)(param_1 + 8);
    sVar1 = *(short *)(iVar2 + 0x10);
  }
  FUN_00423dd0(*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar2 != 0) {
    FUN_00426870();
    FUN_00423dd0(iVar2);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


