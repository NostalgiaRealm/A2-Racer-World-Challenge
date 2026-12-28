
/* ==== FUN_00607320 @ 00607320 ==== 
 * signature: undefined FUN_00607320(void)
 * body: 00607320-006074ee
 */

void __thiscall FUN_00607320(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint local_8;
  
  if (*(char *)(param_1 + 0x170) != '\0') {
    *(undefined4 *)(param_1 + 0x178) = **(undefined4 **)(param_1 + 0xf4);
    fVar3 = *(float *)(param_1 + 0x84) - *(float *)(param_2 + 0x84);
    fVar5 = *(float *)(param_1 + 0x88) - *(float *)(param_2 + 0x88);
    fVar4 = *(float *)(param_1 + 0x8c) - *(float *)(param_2 + 0x8c);
    if ((0.0 < *(float *)(param_1 + 0x114)) &&
       (*(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x114) <
        fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5)) {
      FUN_0054b560(param_2);
      return;
    }
    if (0.0 <= fVar3 * *(float *)(param_2 + 0x134) +
               fVar5 * *(float *)(param_2 + 0x138) + fVar4 * *(float *)(param_2 + 0x13c)) {
      piVar7 = (int *)(param_1 + 0xe4);
      piVar10 = (int *)0x0;
      iVar6 = 0;
      piVar9 = piVar7;
      do {
        if ((*piVar9 != 0) && (*(int *)(*piVar9 + 8) == param_2)) {
          piVar10 = *(int **)(param_1 + 0xe4 + iVar6 * 4);
          if (*piVar10 == **(int **)(param_1 + 0xf4)) goto LAB_00607485;
          if (piVar10 != (int *)0x0) goto LAB_0060747b;
          break;
        }
        iVar6 = iVar6 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar6 < 4);
      local_8 = 0;
      do {
        if (*piVar7 == 0) {
          iVar6 = *(int *)(param_1 + 0xf4);
          iVar11 = 0;
          piVar10 = (int *)(iVar6 + 0x54);
          do {
            if (*(int *)(*piVar10 + 0x1c) == 0) {
              iVar1 = *(int *)(iVar6 + 0x54 + iVar11 * 4);
              if (param_2 == 0) {
                iVar8 = 0;
              }
              else {
                iVar8 = *(int *)(param_2 + 0x254);
              }
              if (iVar8 != 0) {
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
              }
              puVar2 = *(undefined4 **)(iVar1 + 8);
              if (puVar2 != (undefined4 *)0x0) {
                piVar10 = puVar2 + 1;
                *piVar10 = *piVar10 + -1;
                if ((*piVar10 == 0) && (puVar2 != (undefined4 *)0x0)) {
                  (**(code **)*puVar2)(1);
                }
              }
              *(int *)(iVar1 + 8) = iVar8;
              *(int *)(iVar1 + 4) = param_1;
              *(undefined4 *)(iVar1 + 0x1c) = 1;
              *(undefined4 *)(iVar1 + 0x18) = 0;
              piVar10 = *(int **)(iVar6 + 0x54 + iVar11 * 4);
              goto LAB_0060745c;
            }
            iVar11 = iVar11 + 1;
            piVar10 = piVar10 + 1;
          } while (iVar11 < 0x20);
          piVar10 = (int *)0x0;
LAB_0060745c:
          *piVar7 = (int)piVar10;
          if (piVar10 != (int *)0x0) goto LAB_0060747b;
        }
        local_8 = local_8 + 1;
        piVar7 = piVar7 + 1;
      } while (local_8 < 4);
      if (piVar10 != (int *)0x0) {
LAB_0060747b:
        *piVar10 = **(int **)(param_1 + 0xf4);
      }
    }
LAB_00607485:
    FUN_0054b560(param_2);
  }
  return;
}


