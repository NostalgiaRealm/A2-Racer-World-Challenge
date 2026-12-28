
/* ==== FUN_004ea900 @ 004ea900 ==== 
 * signature: undefined FUN_004ea900(void)
 * body: 004ea900-004eab32
 */

void __thiscall FUN_004ea900(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *local_20;
  int *piStack_10;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    FUN_004eab40(param_2);
    piVar6 = (int *)FUN_004037f0();
    if (piVar6 != (int *)0x0) {
      do {
        if (piVar6 != (int *)0x0) {
          piVar6[1] = piVar6[1] + 1;
        }
        uVar7 = *(ushort *)(param_1 + 0x9c) + 1;
        param_2 = piVar6;
        if (*(ushort *)(param_1 + 0x9e) < uVar7) {
          uVar8 = FUN_00558420(uVar7);
          FUN_004af460(uVar8);
        }
        if (*(int *)(param_1 + 0x98) + (uint)*(ushort *)(param_1 + 0x9c) * 4 != 0) {
          FUN_0050fda0(&param_2);
        }
        *(short *)(param_1 + 0x9c) = *(short *)(param_1 + 0x9c) + 1;
        if (param_2 != (int *)0x0) {
          FUN_004019a0();
        }
        piVar6 = (int *)piVar6[0xd];
      } while (piVar6 != (int *)0x0);
    }
    for (piVar6 = piVar2 + 0x2f; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
      FUN_0050fda0(piVar6);
      if (local_20 != (undefined4 *)0x0) {
        iVar1 = local_20[1];
        local_20[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (local_20 != (undefined4 *)0x0)) {
          (**(code **)*local_20)(1);
        }
        FUN_004eab40(local_20);
        piVar9 = (int *)FUN_004037f0();
        if (piVar9 != (int *)0x0) {
          do {
            if (piVar9 != (int *)0x0) {
              piVar9[1] = piVar9[1] + 1;
            }
            uVar7 = *(ushort *)(param_1 + 0x9c) + 1;
            param_2 = piVar9;
            if (*(ushort *)(param_1 + 0x9e) < uVar7) {
              uVar8 = FUN_00558420(uVar7);
              FUN_004af460(uVar8);
            }
            if (*(int *)(param_1 + 0x98) + (uint)*(ushort *)(param_1 + 0x9c) * 4 != 0) {
              FUN_0050fda0(&param_2);
            }
            *(short *)(param_1 + 0x9c) = *(short *)(param_1 + 0x9c) + 1;
            if (param_2 != (int *)0x0) {
              FUN_004019a0();
            }
            piVar9 = (int *)piVar9[0xd];
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    for (puVar10 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[1]) {
      if (puVar10 == &DAT_00666f00) {
        bVar4 = 1;
        goto LAB_004eaa77;
      }
    }
    bVar4 = 0;
LAB_004eaa77:
    uVar7 = -(uint)bVar4 & (uint)piVar2;
    if ((uVar7 != 0) && (uVar11 = 0, param_2 = (int *)uVar7, *(int *)(uVar7 + 0xf0) != 0)) {
      do {
        piVar2 = *(int **)(*(int *)(uVar7 + 0xe8) + uVar11 * 4);
        if (piVar2 != (int *)0x0) {
          bVar3 = true;
          for (puVar10 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar10 != (undefined4 *)0x0;
              puVar10 = (undefined4 *)puVar10[1]) {
            if (puVar10 == &DAT_00666f00) {
              bVar4 = 1;
              goto LAB_004eaacb;
            }
          }
          bVar4 = 0;
LAB_004eaacb:
          uVar7 = -(uint)bVar4 & (uint)piVar2;
          if (uVar7 != 0) {
            FUN_0049e520(uVar7,param_3,1);
            if ((piStack_10 != (int *)0x0) &&
               (cVar5 = (**(code **)(*piStack_10 + 0x2c))(uVar7), cVar5 != '\0')) {
              bVar3 = false;
            }
            FUN_0049e820();
            uVar7 = (uint)param_2;
            if (!bVar3) goto LAB_004eab1a;
          }
          FUN_004ea900(piVar2,param_3);
          uVar7 = (uint)param_2;
        }
LAB_004eab1a:
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(uVar7 + 0xf0));
    }
  }
  return;
}


