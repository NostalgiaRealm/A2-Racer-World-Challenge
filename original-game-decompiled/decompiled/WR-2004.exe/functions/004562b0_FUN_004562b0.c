
/* ==== FUN_004562b0 @ 004562b0 ==== 
 * signature: undefined FUN_004562b0(void)
 * body: 004562b0-00456446
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_004562b0(float param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  uint local_8;
  float *local_4;
  
  uVar1 = *param_3;
  pfVar6 = (float *)*param_2;
  uVar5 = 0;
  local_8 = 0;
  if (uVar1 != 0) {
    pfVar4 = pfVar6;
    do {
      if (param_1 <= *pfVar4) {
        local_8 = uVar5;
        if (*pfVar4 <= param_1) {
          return 0;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      pfVar4 = (float *)((int)pfVar4 + (int)pfVar6[1]);
      local_8 = uVar5;
    } while (uVar5 < uVar1);
  }
  uVar5 = local_8;
  local_4 = pfVar6;
  piVar2 = (int *)thunk_FUN_00479a60((uVar1 + 1) * 0x20 + 4);
  if (piVar2 == (int *)0x0) {
    pfVar4 = (float *)0x0;
  }
  else {
    *piVar2 = uVar1 + 1;
    pfVar4 = (float *)(piVar2 + 1);
    if (-1 < (int)uVar1) {
      piVar2 = piVar2 + 2;
      iVar3 = uVar1 + 1;
      do {
        *piVar2 = 0x20;
        piVar2 = piVar2 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  pfVar7 = pfVar4;
  for (iVar3 = (uVar5 & 0x7ffffff) << 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)pfVar7 = *(undefined1 *)pfVar6;
    pfVar6 = (float *)((int)pfVar6 + 1);
    pfVar7 = (float *)((int)pfVar7 + 1);
  }
  if (local_8 < *param_3) {
    pfVar6 = local_4 + uVar5 * 8;
    pfVar7 = pfVar4 + (local_8 + 1) * 8;
    for (iVar3 = (*param_3 - local_8 & 0x7ffffff) << 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)pfVar7 = *(undefined1 *)pfVar6;
      pfVar6 = (float *)((int)pfVar6 + 1);
      pfVar7 = (float *)((int)pfVar7 + 1);
    }
  }
  uVar1 = *param_3;
  if (uVar1 == 0) {
    fVar8 = (float10)_DAT_00655d68;
  }
  else if (*local_4 <= param_1) {
    if (param_1 <= *(float *)((uVar1 - 1) * (int)local_4[1] + (int)local_4)) {
      local_8 = 0;
      fVar8 = (float10)FUN_0044ae40(param_1,local_4,3,uVar1,&local_8);
    }
    else {
      fVar8 = (float10)*(float *)((uVar1 - 1) * (int)local_4[1] + 8 + (int)local_4);
    }
  }
  else {
    fVar8 = (float10)local_4[2];
  }
  pfVar4[uVar5 * 8 + 3] = 0.0;
  pfVar4[uVar5 * 8] = param_1;
  pfVar4[uVar5 * 8 + 4] = 0.0;
  pfVar4[uVar5 * 8 + 5] = 0.0;
  pfVar4[uVar5 * 8 + 2] = (float)fVar8;
  *param_3 = *param_3 + 1;
  if (local_4 != (float *)0x0) {
    thunk_FUN_00479b20(local_4 + -1);
  }
  *param_2 = pfVar4;
  FUN_00456200(pfVar4,*param_3);
  return 1;
}


