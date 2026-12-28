
/* ==== FUN_00518000 @ 00518000 ==== 
 * signature: undefined FUN_00518000(void)
 * body: 00518000-005181b1
 */

void __thiscall FUN_00518000(int param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    FUN_00517f60(param_2);
    piVar4 = (int *)FUN_004037f0();
    if (piVar4 != (int *)0x0) {
      do {
        if (piVar4 != (int *)0x0) {
          piVar4[1] = piVar4[1] + 1;
        }
        uVar5 = *(ushort *)(param_1 + 0x8c) + 1;
        param_2 = piVar4;
        if (*(ushort *)(param_1 + 0x8e) < uVar5) {
          uVar6 = FUN_00558420(uVar5);
          FUN_004af460(uVar6);
        }
        if (*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x8c) * 4 != 0) {
          FUN_0050fda0(&param_2);
        }
        *(short *)(param_1 + 0x8c) = *(short *)(param_1 + 0x8c) + 1;
        if (param_2 != (int *)0x0) {
          FUN_004019a0();
        }
        piVar4 = (int *)piVar4[0xd];
      } while (piVar4 != (int *)0x0);
    }
    for (piVar4 = piVar3 + 0x2f; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
      puVar8 = (undefined4 *)*piVar4;
      if (puVar8 != (undefined4 *)0x0) {
        iVar1 = puVar8[1];
        puVar8[1] = iVar1;
        if (iVar1 == 0) {
          (**(code **)*puVar8)(1);
        }
        FUN_00517f60(puVar8);
        piVar7 = (int *)FUN_004037f0();
        if (piVar7 != (int *)0x0) {
          do {
            if (piVar7 != (int *)0x0) {
              piVar7[1] = piVar7[1] + 1;
            }
            uVar5 = *(ushort *)(param_1 + 0x8c) + 1;
            param_2 = piVar7;
            if (*(ushort *)(param_1 + 0x8e) < uVar5) {
              uVar6 = FUN_00558420(uVar5);
              FUN_004af460(uVar6);
            }
            if (*(int *)(param_1 + 0x88) + (uint)*(ushort *)(param_1 + 0x8c) * 4 != 0) {
              FUN_0050fda0(&param_2);
            }
            *(short *)(param_1 + 0x8c) = *(short *)(param_1 + 0x8c) + 1;
            if (((param_2 != (int *)0x0) &&
                (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
               (param_2 != (int *)0x0)) {
              (**(code **)*param_2)(1);
            }
            piVar7 = (int *)piVar7[0xd];
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    for (puVar8 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00666f00) {
        bVar2 = 1;
        goto LAB_00518173;
      }
    }
    bVar2 = 0;
LAB_00518173:
    uVar5 = -(uint)bVar2 & (uint)piVar3;
    if ((uVar5 != 0) && (uVar9 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        FUN_00518000(*(undefined4 *)(*(int *)(uVar5 + 0xe8) + uVar9 * 4));
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


