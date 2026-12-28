
/* ==== FUN_005f4bc0 @ 005f4bc0 ==== 
 * signature: undefined FUN_005f4bc0(void)
 * body: 005f4bc0-005f4cfc
 */

void FUN_005f4bc0(double *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  undefined4 *puVar10;
  int *piVar11;
  double *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  uVar5 = DAT_00667d54;
  pdVar8 = (double *)0x0;
  if ((0 < DAT_006675d0) &&
     (FUN_005592e1(DAT_00667d54,&DAT_0063ba34,s_qh_rotatepoints__rotate_points_b_0065e64c),
     0 < param_3)) {
    local_20 = (double *)param_4;
    local_14 = param_3;
    do {
      puVar10 = *(undefined4 **)local_20;
      local_1c = param_3;
      do {
        puVar1 = puVar10 + 1;
        uVar2 = *puVar10;
        puVar10 = puVar10 + 2;
        FUN_005592e1(uVar5,s__6_3g_0065e4a4,uVar2,*puVar1);
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      FUN_005592e1(uVar5,&DAT_0063bb6c);
      local_20 = (double *)((int)local_20 + 4);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  local_20 = param_1;
  if (param_2 != 0) {
    local_18 = param_2;
    do {
      pdVar6 = (double *)param_4[param_3];
      iVar4 = param_3;
      if (0 < param_3) {
        local_14 = param_3;
        piVar11 = param_4;
        do {
          dVar3 = 0.0;
          pdVar8 = local_20;
          if (param_3 != 0) {
            iVar7 = param_3;
            pdVar9 = local_20;
            do {
              pdVar8 = pdVar9 + 1;
              iVar7 = iVar7 + -1;
              dVar3 = *(double *)((*piVar11 - (int)local_20) + (int)pdVar9) * *pdVar9 + dVar3;
              pdVar9 = pdVar8;
            } while (iVar7 != 0);
          }
          *pdVar6 = dVar3;
          pdVar6 = pdVar6 + 1;
          piVar11 = piVar11 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)(pdVar8 + -1) = *(undefined4 *)(pdVar6 + -1);
        *(undefined4 *)((int)pdVar8 + -4) = *(undefined4 *)((int)pdVar6 + -4);
        pdVar6 = pdVar6 + -1;
        pdVar8 = pdVar8 + -1;
      }
      local_20 = local_20 + param_3;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}


