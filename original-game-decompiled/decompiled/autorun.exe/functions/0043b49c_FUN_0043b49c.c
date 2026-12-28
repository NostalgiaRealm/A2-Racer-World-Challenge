
/* ==== FUN_0043b49c @ 0043b49c ==== 
 * signature: undefined __register FUN_0043b49c(int * param_1, undefined4 * param_2)
 * body: 0043b49c-0043b50d
 */

void FUN_0043b49c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int local_1c [4];
  
  bVar5 = 0;
  piVar4 = local_1c;
  iVar1 = FUN_004244e4(param_1);
  iVar2 = FUN_0041e11c(iVar1,*(int *)(param_1[0x7d] + 0x10));
  iVar3 = FUN_004244a0(param_1);
  iVar1 = param_1[0x7c];
  iVar3 = FUN_0041e11c(*(int *)(iVar1 + 0x10),iVar3);
  FUN_0040e740(-*(int *)(iVar1 + 0xc),-*(int *)(param_1[0x7d] + 0xc),iVar3,piVar4,iVar2);
  piVar4 = local_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *piVar4;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
    param_2 = param_2 + (uint)bVar5 * -2 + 1;
  }
  FUN_00426ea4();
  return;
}


