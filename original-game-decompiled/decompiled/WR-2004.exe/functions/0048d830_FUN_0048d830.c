
/* ==== FUN_0048d830 @ 0048d830 ==== 
 * signature: undefined FUN_0048d830(void)
 * body: 0048d830-0048d957
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0048d830(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  ushort local_14;
  ushort local_12;
  float *local_10;
  float local_c [2];
  float local_4;
  
  local_14 = 0;
  local_12 = 0;
  local_10 = (float *)0x0;
  fVar4 = (float)thunk_FUN_00479a60(param_2 << 4);
  iVar9 = param_2;
  fVar10 = fVar4;
  if (0 < param_2) {
    do {
      if (local_14 <= local_12) {
        FUN_00428ee0();
      }
      local_10[local_12] = fVar10;
      local_12 = local_12 + 1;
      iVar9 = iVar9 + -1;
      fVar10 = (float)((int)fVar10 + 0x10);
    } while (iVar9 != 0);
    if (0 < param_2) {
      pfVar5 = (float *)(param_3 + 8);
      pfVar8 = (float *)((int)fVar4 + 8);
      do {
        pfVar1 = pfVar5 + -2;
        pfVar2 = pfVar5 + -1;
        local_4 = *pfVar5;
        pfVar5 = pfVar5 + 3;
        param_2 = param_2 + -1;
        local_c[0] = _DAT_006326f8 * *pfVar1;
        fVar10 = _DAT_006326f8 * *pfVar2;
        fVar3 = _DAT_006326f8 * local_4;
        pfVar8[-2] = local_c[0];
        pfVar8[-1] = fVar10;
        *pfVar8 = fVar3;
        pfVar8 = pfVar8 + 4;
      } while (param_2 != 0);
    }
  }
  uVar6 = FUN_005ce4c0(&local_14);
  puVar7 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = &PTR_FUN_0060bca8;
    puVar7[1] = uVar6;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  thunk_FUN_00479b20(fVar4);
  if ((local_10 != local_c) && (local_10 != (float *)0x0)) {
    thunk_FUN_00479b20(local_10);
  }
  return puVar7;
}


