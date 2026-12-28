
/* ==== FUN_0048adc0 @ 0048adc0 ==== 
 * signature: undefined FUN_0048adc0(void)
 * body: 0048adc0-0048b015
 */

void __thiscall FUN_0048adc0(int param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 extraout_ECX;
  int iVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x24) == 1) {
    if (param_2 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00667000) {
          bVar3 = 1;
          goto LAB_0048adfc;
        }
      }
      bVar3 = 0;
LAB_0048adfc:
      param_2 = (int *)(-(uint)bVar3 & (uint)param_2);
      if ((param_2 != (int *)0x0) && (piVar5 = (int *)FUN_0056bea0(3), piVar5 != (int *)0x0)) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00666da8) {
            bVar3 = 1;
            goto LAB_0048ae44;
          }
        }
        bVar3 = 0;
LAB_0048ae44:
        uVar6 = -(uint)bVar3 & (uint)piVar5;
        if (uVar6 != 0) {
          uVar7 = uVar6;
          if (1 < *(uint *)(uVar6 + 4)) {
            uVar7 = FUN_0058ef20();
            uVar10 = extraout_ECX;
            FUN_0041b670(uVar6);
            FUN_0048d820(uVar10);
            FUN_004882e0(uVar7);
            FUN_0056c210();
          }
          if (*(int *)(param_1 + 0x10) == 0) {
            fVar2 = (*(float *)(uVar7 + 0x30) + *(float *)(uVar7 + 0x2c) + *(float *)(uVar7 + 0x28))
                    * 0.33333334;
            *(float *)(uVar7 + 0x28) = fVar2;
            *(float *)(uVar7 + 0x2c) = fVar2;
            *(float *)(uVar7 + 0x30) = fVar2;
            *(int *)(uVar7 + 0x54) = *(int *)(uVar7 + 0x54) + 1;
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
            return;
          }
          if (*(int *)(param_1 + 0x10) == 1) {
            puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
            do {
              if (puVar4 == (undefined4 *)0x0) {
                bVar3 = 0;
LAB_0048aeb2:
                uVar6 = -(uint)bVar3 & (uint)param_2;
                if (uVar6 == 0) {
                  uVar6 = param_2[6];
                }
                FUN_0048ad30(uVar7,uVar6);
                return;
              }
              if (puVar4 == &DAT_00666f00) {
                bVar3 = 1;
                goto LAB_0048aeb2;
              }
              puVar4 = (undefined4 *)puVar4[1];
            } while( true );
          }
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x24) == 2) {
    if (*(int *)(param_1 + 0x10) == 0) {
      if ((param_2 != (int *)0x0) &&
         (puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))(), puVar4 != (undefined4 *)0x0)) {
        while (puVar4 != &DAT_00666ec8) {
          puVar4 = (undefined4 *)puVar4[1];
          if (puVar4 == (undefined4 *)0x0) {
            return;
          }
        }
        iVar1 = *(int *)(param_2[0x3b] + 0x24);
        if (iVar1 != 0) {
          iVar9 = 0;
          if (*(short *)(param_2[0x3b] + 8) != 0) {
            pfVar8 = (float *)(iVar1 + 8);
            do {
              iVar9 = iVar9 + 1;
              fVar2 = (pfVar8[-2] + pfVar8[-1] + *pfVar8) * 0.33333334;
              pfVar8[-2] = fVar2;
              pfVar8[-1] = fVar2;
              *pfVar8 = fVar2;
              pfVar8 = pfVar8 + 4;
            } while (iVar9 < (int)(uint)*(ushort *)(param_2[0x3b] + 8));
          }
          *(byte *)(param_2[0x3b] + 0x2e) = *(byte *)(param_2[0x3b] + 0x2e) | 4;
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
        }
      }
    }
    else if (((*(int *)(param_1 + 0x10) == 1) && (param_2 != (int *)0x0)) &&
            (puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))(), puVar4 != (undefined4 *)0x0)) {
      do {
        if (puVar4 == &DAT_00666ec8) {
          FUN_0048b130(param_2);
          return;
        }
        puVar4 = (undefined4 *)puVar4[1];
      } while (puVar4 != (undefined4 *)0x0);
      return;
    }
  }
  return;
}


