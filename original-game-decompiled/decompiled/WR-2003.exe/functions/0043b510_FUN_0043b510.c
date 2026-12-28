
/* ==== FUN_0043b510 @ 0043b510 ==== 
 * signature: undefined FUN_0043b510(void)
 * body: 0043b510-0043b5ad
 */

void __fastcall FUN_0043b510(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_8 [2];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
  piVar4 = (int *)(param_1 + 0x28);
  piVar5 = local_8;
  iVar3 = 2;
  do {
    *piVar5 = *piVar4;
    FUN_00433340();
    piVar4 = piVar4 + 7;
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  psVar1 = (short *)(*(int *)(iVar2 + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  piVar4 = local_8;
  iVar3 = 2;
  do {
    if (*(int *)(*(int *)(*piVar4 + 0x98) + 0x7c) * 0x1000000 < 0x8000000) {
      FUN_00437ba0();
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(iVar2 + 0x114) = *(int *)(iVar2 + 0x114) + 1;
  FUN_0043afc0(param_1,local_8[0],local_8[1]);
  psVar1 = (short *)(*(int *)(iVar2 + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423ef0();
  return;
}


