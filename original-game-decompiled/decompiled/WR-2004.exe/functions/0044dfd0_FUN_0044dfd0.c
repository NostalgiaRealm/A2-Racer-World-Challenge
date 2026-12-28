
/* ==== FUN_0044dfd0 @ 0044dfd0 ==== 
 * signature: undefined FUN_0044dfd0(void)
 * body: 0044dfd0-0044e154
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044dfd0(float param_1,undefined4 *param_2,uint *param_3)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  float *local_c;
  undefined4 local_4;
  
  uVar5 = *param_3;
  pfVar2 = (float *)*param_2;
  uVar7 = 0;
  if (uVar5 != 0) {
    pfVar6 = pfVar2;
    do {
      if (param_1 <= *pfVar6) {
        fVar1 = *pfVar6;
        if (fVar1 < param_1 || (fVar1 == param_1) != 0) {
          return (uint)(ushort)((ushort)(fVar1 < param_1) << 8 |
                                (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                               (ushort)(fVar1 == param_1) << 0xe);
        }
        break;
      }
      uVar7 = uVar7 + 1;
      pfVar6 = (float *)((int)pfVar6 + (int)pfVar2[1]);
    } while (uVar7 < uVar5);
  }
  piVar3 = (int *)thunk_FUN_00479a60((uVar5 + 1) * 0xc + 4);
  if (piVar3 == (int *)0x0) {
    local_c = (float *)0x0;
  }
  else {
    *piVar3 = uVar5 + 1;
    local_c = (float *)(piVar3 + 1);
    if (-1 < (int)uVar5) {
      piVar3 = piVar3 + 2;
      iVar4 = uVar5 + 1;
      do {
        *piVar3 = 0xc;
        piVar3 = piVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  pfVar6 = pfVar2;
  pfVar8 = local_c;
  for (uVar5 = uVar7 * 3 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)pfVar8 = *(undefined1 *)pfVar6;
    pfVar6 = (float *)((int)pfVar6 + 1);
    pfVar8 = (float *)((int)pfVar8 + 1);
  }
  if (uVar7 < *param_3) {
    pfVar6 = pfVar2 + uVar7 * 3;
    pfVar8 = local_c + uVar7 * 3 + 3;
    for (uVar5 = (*param_3 - uVar7) * 3 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)pfVar8 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((int)pfVar6 + 1);
      pfVar8 = (float *)((int)pfVar8 + 1);
    }
  }
  uVar5 = *param_3;
  if (uVar5 == 0) {
    fVar9 = (float10)_DAT_00655d68;
  }
  else if (*pfVar2 <= param_1) {
    if (param_1 <= *(float *)((uVar5 - 1) * (int)pfVar2[1] + (int)pfVar2)) {
      local_4 = 0;
      fVar9 = (float10)FUN_0044ae40(param_1,pfVar2,1,uVar5,&local_4);
    }
    else {
      fVar9 = (float10)*(float *)((uVar5 - 1) * (int)pfVar2[1] + 8 + (int)pfVar2);
    }
  }
  else {
    fVar9 = (float10)pfVar2[2];
  }
  local_c[uVar7 * 3] = param_1;
  local_c[uVar7 * 3 + 2] = (float)fVar9;
  *param_3 = *param_3 + 1;
  if (pfVar2 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar2 + -1);
  }
  *param_2 = local_c;
  return CONCAT31((int3)((uint)local_c >> 8),1);
}


