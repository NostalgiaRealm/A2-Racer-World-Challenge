
/* ==== FUN_005f2b70 @ 005f2b70 ==== 
 * signature: undefined FUN_005f2b70(void)
 * body: 005f2b70-005f2c34
 */

undefined4 FUN_005f2b70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_4;
  
  local_4 = FUN_005d0ea0(DAT_006596ac);
  DAT_00659784 = DAT_00659784 + 1;
  *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + 0x10) = DAT_00659784;
  for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    if (((*(uint *)(iVar1 + 0x50) & 0x200000) == 0) && (iVar2 = *(int *)(iVar1 + 0x34), iVar2 != 0))
    {
      piVar4 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if (*(int *)(iVar2 + 0x10) != DAT_00659784) {
          FUN_005d02c0(&local_4,iVar2);
          *(int *)(iVar2 + 0x10) = DAT_00659784;
          *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfeffffff;
        }
        iVar2 = *piVar4;
      }
    }
    if (iVar1 == param_1) break;
  }
  if (3 < DAT_00658f18) {
    uVar3 = FUN_005d0e40(local_4);
    FUN_00553791(DAT_0065969c,s_qh_basevertices__found__d_vertic_00652d74,uVar3);
  }
  return local_4;
}


