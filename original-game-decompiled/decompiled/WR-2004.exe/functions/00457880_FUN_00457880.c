
/* ==== FUN_00457880 @ 00457880 ==== 
 * signature: undefined FUN_00457880(void)
 * body: 00457880-00457a56
 */

undefined2 FUN_00457880(float param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar3 = *param_3;
  pfVar2 = (float *)*param_2;
  uVar6 = 0;
  local_14 = 0;
  if (uVar3 != 0) {
    pfVar4 = pfVar2;
    do {
      if (param_1 <= *pfVar4) {
        local_14 = uVar6;
        if (*pfVar4 <= param_1) {
          return 0;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      pfVar4 = (float *)((int)pfVar4 + (int)pfVar2[1]);
      local_14 = uVar6;
    } while (uVar6 < uVar3);
  }
  piVar1 = (int *)thunk_FUN_00479a60((uVar3 + 1) * 0x44 + 4);
  if (piVar1 == (int *)0x0) {
    pfVar4 = (float *)0x0;
  }
  else {
    *piVar1 = uVar3 + 1;
    pfVar4 = (float *)(piVar1 + 1);
    if (-1 < (int)uVar3) {
      piVar1 = piVar1 + 2;
      iVar5 = uVar3 + 1;
      do {
        *piVar1 = 8;
        CRect::CRect((CRect *)(piVar1 + 1),0,0,0,0);
        *piVar1 = 0x44;
        piVar1 = piVar1 + 0x11;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  pfVar7 = pfVar2;
  pfVar8 = pfVar4;
  for (uVar3 = local_14 * 0x44 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)pfVar8 = *(undefined1 *)pfVar7;
    pfVar7 = (float *)((int)pfVar7 + 1);
    pfVar8 = (float *)((int)pfVar8 + 1);
  }
  if (local_14 < *param_3) {
    pfVar7 = pfVar2 + local_14 * 0x11;
    pfVar8 = pfVar4 + (local_14 + 1) * 0x11;
    for (uVar3 = (*param_3 - local_14) * 0x44 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)pfVar8 = *(undefined1 *)pfVar7;
      pfVar7 = (float *)((int)pfVar7 + 1);
      pfVar8 = (float *)((int)pfVar8 + 1);
    }
  }
  FUN_004529d0(&local_10,param_1,pfVar2,3,*param_3);
  pfVar4[local_14 * 0x11] = param_1;
  pfVar7 = pfVar4 + local_14 * 0x11 + 2;
  *pfVar7 = local_10;
  pfVar7[1] = local_c;
  pfVar7[2] = local_8;
  pfVar7[3] = local_4;
  pfVar4[local_14 * 0x11 + 6] = 0.0;
  pfVar4[local_14 * 0x11 + 7] = 0.0;
  pfVar4[local_14 * 0x11 + 8] = 0.0;
  *param_3 = *param_3 + 1;
  if (pfVar2 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar2 + -1);
  }
  *param_2 = pfVar4;
  uVar3 = *param_3;
  if (1 < uVar3) {
    FUN_00452ad0(pfVar4,uVar3);
    FUN_004575b0(pfVar4,pfVar4 + 0x11);
    if (1 < uVar3 - 1) {
      param_1 = (float)(uVar3 - 2);
      pfVar2 = pfVar4;
      do {
        FUN_004575b0(pfVar2,pfVar2 + 0x22);
        param_1 = (float)((int)param_1 + -1);
        pfVar2 = pfVar2 + 0x11;
      } while (param_1 != 0.0);
    }
    FUN_004575b0(pfVar4 + (uVar3 - 2) * 0x11,pfVar4 + (uVar3 - 1) * 0x11);
  }
  return 1;
}


