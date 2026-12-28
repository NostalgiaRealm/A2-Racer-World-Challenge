
/* ==== FUN_005e8e80 @ 005e8e80 ==== 
 * signature: undefined FUN_005e8e80(void)
 * body: 005e8e80-005e8faa
 */

void FUN_005e8e80(double *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  double *pdVar7;
  undefined4 *puVar8;
  int iVar9;
  double *pdVar10;
  double *pdVar11;
  int local_1c;
  int local_18;
  
  uVar5 = DAT_0065969c;
  pdVar10 = (double *)0x0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,&DAT_0062d944,s_qh_rotatepoints__rotate_points_b_006500dc);
    local_1c = 0;
    if (0 < param_3) {
      do {
        puVar8 = *(undefined4 **)(param_4 + local_1c * 4);
        local_18 = param_3;
        do {
          puVar1 = puVar8 + 1;
          uVar2 = *puVar8;
          puVar8 = puVar8 + 2;
          FUN_00553791(uVar5,s__6_3g_0064ff30,uVar2,*puVar1);
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        FUN_00553791(uVar5,&DAT_0062da7c);
        local_1c = local_1c + 1;
      } while (local_1c < param_3);
    }
  }
  if (param_2 != 0) {
    local_18 = param_2;
    do {
      pdVar7 = *(double **)(param_4 + param_3 * 4);
      iVar9 = 0;
      iVar4 = param_3;
      if (0 < param_3) {
        do {
          dVar3 = 0.0;
          pdVar10 = param_1;
          if (param_3 != 0) {
            iVar6 = param_3;
            pdVar11 = param_1;
            do {
              pdVar10 = pdVar11 + 1;
              iVar6 = iVar6 + -1;
              dVar3 = *(double *)((*(int *)(param_4 + iVar9 * 4) - (int)param_1) + (int)pdVar11) *
                      *pdVar11 + dVar3;
              pdVar11 = pdVar10;
            } while (iVar6 != 0);
          }
          *pdVar7 = dVar3;
          pdVar7 = pdVar7 + 1;
          iVar9 = iVar9 + 1;
        } while (iVar9 < param_3);
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)(pdVar10 + -1) = *(undefined4 *)(pdVar7 + -1);
        *(undefined4 *)((int)pdVar10 + -4) = *(undefined4 *)((int)pdVar7 + -4);
        pdVar7 = pdVar7 + -1;
        pdVar10 = pdVar10 + -1;
      }
      param_1 = param_1 + param_3;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}


