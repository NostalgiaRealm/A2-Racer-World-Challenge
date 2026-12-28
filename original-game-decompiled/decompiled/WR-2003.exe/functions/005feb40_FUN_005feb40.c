
/* ==== FUN_005feb40 @ 005feb40 ==== 
 * signature: undefined FUN_005feb40(void)
 * body: 005feb40-005fec09
 */

undefined4 FUN_005feb40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_4;
  
  local_4 = FUN_005dc7f0(DAT_00667d64);
  DAT_00667e3c = DAT_00667e3c + 1;
  *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 4) + 0x10) = DAT_00667e3c;
  for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    if (((*(uint *)(iVar1 + 0x50) & 0x200000) == 0) && (iVar2 = *(int *)(iVar1 + 0x34), iVar2 != 0))
    {
      piVar4 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if (*(int *)(iVar2 + 0x10) != DAT_00667e3c) {
          FUN_005dbc20(&local_4,iVar2);
          *(int *)(iVar2 + 0x10) = DAT_00667e3c;
          *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfeffffff;
        }
        iVar2 = *piVar4;
      }
    }
    if (iVar1 == param_1) break;
  }
  if (3 < DAT_006675d0) {
    uVar3 = FUN_005dc790(local_4);
    FUN_005592e1(DAT_00667d54,s_qh_basevertices__found__d_vertic_00661294,uVar3);
  }
  return local_4;
}


