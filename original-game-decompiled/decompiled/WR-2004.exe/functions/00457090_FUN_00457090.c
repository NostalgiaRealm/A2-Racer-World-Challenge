
/* ==== FUN_00457090 @ 00457090 ==== 
 * signature: undefined FUN_00457090(void)
 * body: 00457090-004571f6
 */

undefined2 FUN_00457090(float param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint local_14;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *param_3;
  pfVar2 = (float *)*param_2;
  uVar6 = 0;
  local_14 = 0;
  if (uVar1 != 0) {
    pfVar5 = pfVar2;
    do {
      if (param_1 <= *pfVar5) {
        local_14 = uVar6;
        if (*pfVar5 <= param_1) {
          return 0;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      pfVar5 = (float *)((int)pfVar5 + (int)pfVar2[1]);
      local_14 = uVar6;
    } while (uVar6 < uVar1);
  }
  piVar3 = (int *)thunk_FUN_00479a60((uVar1 + 1) * 0x50 + 4);
  if (piVar3 == (int *)0x0) {
    pfVar5 = (float *)0x0;
  }
  else {
    *piVar3 = uVar1 + 1;
    pfVar5 = (float *)(piVar3 + 1);
    if (-1 < (int)uVar1) {
      piVar3 = piVar3 + 2;
      iVar4 = uVar1 + 1;
      do {
        *piVar3 = 0x50;
        piVar3 = piVar3 + 0x14;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  pfVar7 = pfVar2;
  pfVar8 = pfVar5;
  for (iVar4 = (local_14 * 5 & 0xfffffff) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)pfVar8 = *(undefined1 *)pfVar7;
    pfVar7 = (float *)((int)pfVar7 + 1);
    pfVar8 = (float *)((int)pfVar8 + 1);
  }
  if (local_14 < *param_3) {
    pfVar7 = pfVar2 + local_14 * 0x14;
    pfVar8 = pfVar5 + (local_14 * 5 + 5) * 4;
    for (iVar4 = ((*param_3 - local_14) * 5 & 0xfffffff) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)pfVar8 = *(undefined1 *)pfVar7;
      pfVar7 = (float *)((int)pfVar7 + 1);
      pfVar8 = (float *)((int)pfVar8 + 1);
    }
  }
  FUN_00452430(&local_c,param_1,pfVar2,3,*param_3);
  pfVar5[local_14 * 0x14] = param_1;
  pfVar7 = pfVar5 + local_14 * 0x14 + 2;
  *pfVar7 = local_c;
  pfVar7[1] = local_8;
  pfVar7[2] = local_4;
  pfVar5[local_14 * 0x14 + 5] = 0.0;
  pfVar5[local_14 * 0x14 + 6] = 0.0;
  pfVar5[local_14 * 0x14 + 7] = 0.0;
  *param_3 = *param_3 + 1;
  if (pfVar2 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar2 + -1);
  }
  *param_2 = pfVar5;
  FUN_00456bb0(pfVar5,*param_3);
  return 1;
}


