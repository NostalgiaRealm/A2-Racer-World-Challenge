
/* ==== FUN_005f3900 @ 005f3900 ==== 
 * signature: undefined FUN_005f3900(void)
 * body: 005f3900-005f3b26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3900(int param_1,undefined4 *param_2)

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
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_flippedmerges__begin_0065331c);
  }
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if (((char)(*(uint *)(param_1 + 0x50) >> 8) < '\0') &&
       ((*(uint *)(param_1 + 0x50) & 0x400) == 0)) {
      FUN_005f2a80(param_1,param_1,4,0);
    }
  }
  local_28 = FUN_005d12d0();
  DAT_00659790 = FUN_005d0ea0(DAT_006596ac);
  FUN_005d13e0(local_28);
  if (local_28 != 0) {
    piVar4 = (int *)(local_28 + 4);
    iVar2 = *(int *)(local_28 + 4);
    iVar3 = local_28;
    while (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 8);
      piVar4 = piVar4 + 1;
      if ((*(int *)(iVar2 + 0x10) == 4) && ((*(uint *)(iVar5 + 0x50) & 0x400) == 0)) {
        if (DAT_006590b8 + -1 == DAT_00659df8) {
          DAT_00658f18 = DAT_006590a0;
          DAT_00659838 = DAT_006590a0;
        }
        iVar2 = FUN_005f35b0(iVar5,&local_20,local_10,local_18);
        if (DAT_00658f18 != 0) {
          FUN_00553791(DAT_0065969c,s_qh_flippedmerges__merge_flipped_f_006532d8,
                       *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar2 + 0x4c),local_20,
                       uStack_1c,DAT_00659710);
        }
        FUN_005f5890(iVar5,iVar2,local_10,local_18,0);
        local_24 = local_24 + 1;
        if (DAT_00659030 != 0) {
          dVar1 = (double)CONCAT44(uStack_1c,local_20);
          DAT_00659ad8 = DAT_00659ad8 + 1;
          _DAT_00659ae8 = _DAT_00659ae8 + dVar1;
          if (_DAT_00659ae0 < dVar1) {
            _DAT_00659ae0 = dVar1;
          }
        }
        FUN_005f46e0();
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
          FUN_005d02c0(&DAT_00659790,iVar2);
        }
        else {
          FUN_005db770(iVar2,0x18);
        }
        iVar2 = *piVar4;
      }
    }
  }
  FUN_005d0f70(&local_28);
  if (iVar5 != 0) {
    *param_2 = 1;
  }
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_flippedmerges__merged__d_flip_00653290,iVar5);
  }
  return;
}


