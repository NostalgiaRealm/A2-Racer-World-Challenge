
/* ==== FUN_00603aa0 @ 00603aa0 ==== 
 * signature: undefined FUN_00603aa0(void)
 * body: 00603aa0-00603bed
 */

undefined4 FUN_00603aa0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = FUN_005dc7f0(DAT_00667d64);
  DAT_00667e38 = DAT_00667e38 + 1;
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0xc) + 4);
    iVar3 = *piVar4;
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      *(int *)(iVar3 + 0x48) = DAT_00667e38;
      iVar3 = *piVar4;
    }
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      if (*piVar4 != 0) {
        iVar2 = *(int *)(iVar3 + 0x38);
        if (iVar2 != 0) {
          puVar5 = (undefined4 *)(iVar2 + 4);
          puVar1 = *(undefined4 **)(iVar2 + 4);
          while (puVar1 != (undefined4 *)0x0) {
            puVar5 = puVar5 + 1;
            iVar2 = puVar1[1];
            if (iVar2 == iVar3) {
              iVar2 = puVar1[2];
            }
            if ((*(int *)(iVar2 + 0x48) == DAT_00667e38) &&
               (iVar2 = FUN_005dc300(*puVar1,param_1), iVar2 != 0)) {
              FUN_005dbc20(&local_4,puVar1);
            }
            puVar1 = (undefined4 *)*puVar5;
          }
        }
        *(int *)(iVar3 + 0x48) = DAT_00667e38 + -1;
      }
      iVar3 = *piVar4;
    }
  }
  if ((DAT_006676e8 != 0) || (DAT_006675d0 != 0)) {
    iVar3 = FUN_005dc790(local_4);
    DAT_006684f0 = DAT_006684f0 + 1;
    DAT_006684f8 = DAT_006684f8 + iVar3;
    if (DAT_00668500 < iVar3) {
      DAT_00668500 = iVar3;
    }
    if (2 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_vertexridges__found__d_ridges_00662cd0,iVar3,
                   *(uint *)(param_1 + 0x14) & 0xffffff);
    }
  }
  return local_4;
}


