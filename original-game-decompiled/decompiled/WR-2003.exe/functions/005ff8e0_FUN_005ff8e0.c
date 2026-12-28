
/* ==== FUN_005ff8e0 @ 005ff8e0 ==== 
 * signature: undefined FUN_005ff8e0(void)
 * body: 005ff8e0-005ffb09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ff8e0(int param_1,undefined4 *param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  iVar5 = 0;
  local_24 = 0;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_flippedmerges__begin_00661828);
  }
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if (((*(uint *)(param_1 + 0x50) & 0x8000) != 0) && ((*(uint *)(param_1 + 0x50) & 0x400) == 0)) {
      FUN_005fea50(param_1,param_1,4,0);
    }
  }
  local_28 = FUN_005dcc20();
  DAT_00667e48 = FUN_005dc7f0(DAT_00667d64);
  FUN_005dcd40(local_28);
  if (local_28 != 0) {
    piVar4 = (int *)(local_28 + 4);
    iVar2 = *(int *)(local_28 + 4);
    iVar3 = local_28;
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *(int *)(iVar2 + 8);
      if ((*(int *)(iVar2 + 0x10) == 4) && ((*(uint *)(iVar5 + 0x50) & 0x400) == 0)) {
        if (DAT_00667770 + -1 == DAT_006684b0) {
          DAT_006675d0 = DAT_00667758;
          DAT_00667ef0 = DAT_00667758;
        }
        iVar2 = FUN_005ff590(iVar5,&local_20,local_10,local_18);
        if (DAT_006675d0 != 0) {
          FUN_005592e1(DAT_00667d54,s_qh_flippedmerges__merge_flipped_f_006617e4,
                       *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar2 + 0x4c),local_20,
                       uStack_1c,DAT_00667dc8);
        }
        FUN_006018c0(iVar5,iVar2,local_10,local_18,0);
        local_24 = local_24 + 1;
        if (DAT_006676e8 != 0) {
          dVar1 = (double)CONCAT44(uStack_1c,local_20);
          DAT_00668190 = DAT_00668190 + 1;
          _DAT_006681a0 = _DAT_006681a0 + dVar1;
          if (_DAT_00668198 < dVar1) {
            _DAT_00668198 = dVar1;
          }
        }
        FUN_006006e0();
        iVar3 = local_28;
      }
      iVar5 = local_24;
      iVar2 = *piVar4;
    }
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      iVar2 = *(int *)(iVar3 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        if (((*(uint *)(*(int *)(iVar2 + 8) + 0x50) & 0x400) == 0) &&
           ((*(uint *)(*(int *)(iVar2 + 0xc) + 0x50) & 0x400) == 0)) {
          FUN_005dbc20(&DAT_00667e48,iVar2);
        }
        else {
          FUN_005e71c0(iVar2,0x18);
        }
        iVar2 = *piVar4;
      }
    }
  }
  FUN_005dc8c0(&local_28);
  if (iVar5 != 0) {
    *param_2 = 1;
  }
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_flippedmerges__merged__d_flip_006617a0,iVar5);
  }
  return;
}


