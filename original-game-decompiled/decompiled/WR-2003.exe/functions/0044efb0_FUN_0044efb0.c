
/* ==== FUN_0044efb0 @ 0044efb0 ==== 
 * signature: undefined FUN_0044efb0(void)
 * body: 0044efb0-0044f1ad
 */

/* WARNING: Removing unreachable block (ram,0x0044f125) */
/* WARNING: Removing unreachable block (ram,0x0044f134) */
/* WARNING: Removing unreachable block (ram,0x0044f102) */
/* WARNING: Removing unreachable block (ram,0x0044f113) */
/* WARNING: Removing unreachable block (ram,0x0044f158) */
/* WARNING: Removing unreachable block (ram,0x0044f17a) */
/* WARNING: Removing unreachable block (ram,0x0044f165) */
/* WARNING: Removing unreachable block (ram,0x0044f176) */
/* WARNING: Removing unreachable block (ram,0x0044f190) */
/* WARNING: Removing unreachable block (ram,0x0044f19d) */
/* WARNING: Removing unreachable block (ram,0x0044f117) */
/* WARNING: Removing unreachable block (ram,0x0044f138) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0044efb0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar3 = (undefined4 *)FUN_005a4d30(param_2);
  if (((char)puVar3 != '\0') &&
     (puVar3 = *(undefined4 **)(param_1 + 0x3c), puVar3 == *(undefined4 **)(param_2 + 0x3c))) {
    uVar4 = 0;
    if (*(uint *)(param_1 + 0x40) != 0) {
      piVar6 = *(int **)(param_1 + 0x44);
      do {
        if (*piVar6 != 0) {
          puVar3 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar4];
          goto LAB_0044effe;
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x40));
    }
    puVar3 = (undefined4 *)0x0;
LAB_0044effe:
    uVar4 = 0;
    puVar1 = puVar3;
    if (*(uint *)(param_2 + 0x40) != 0) {
      piVar6 = *(int **)(param_2 + 0x44);
      do {
        if (*piVar6 != 0) {
          puVar2 = (undefined4 *)(*(int **)(param_2 + 0x44))[uVar4];
          goto joined_r0x0044f03b;
        }
        uVar4 = uVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar4 < *(uint *)(param_2 + 0x40));
    }
    puVar2 = (undefined4 *)0x0;
joined_r0x0044f03b:
    do {
      puVar7 = puVar2;
      if ((puVar1 == (undefined4 *)0x0) || (puVar7 = puVar1, puVar2 == (undefined4 *)0x0)) {
        if (puVar7 == (undefined4 *)0x0) {
          return 1;
        }
        goto LAB_0044f1a2;
      }
      FUN_004fc050(puVar1 + 1);
      puVar7 = (undefined4 *)puVar1[2];
      if (puVar7 == (undefined4 *)0x0) {
        iVar5 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar1);
        uVar4 = iVar5 + 1;
        if (uVar4 < *(uint *)(param_1 + 0x40)) {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar4 * 4);
          do {
            puVar7 = (undefined4 *)*puVar3;
            if (puVar7 != (undefined4 *)0x0) goto LAB_0044f091;
            uVar4 = uVar4 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0x40));
        }
        puVar7 = (undefined4 *)0x0;
      }
LAB_0044f091:
      FUN_004fc050(puVar2 + 1);
      puVar8 = (undefined4 *)puVar2[2];
      if (puVar8 == (undefined4 *)0x0) {
        iVar5 = (**(code **)(*(int *)(param_2 + 0x38) + 4))(*puVar2);
        uVar4 = iVar5 + 1;
        if (uVar4 < *(uint *)(param_2 + 0x40)) {
          puVar3 = (undefined4 *)(*(int *)(param_2 + 0x44) + uVar4 * 4);
          do {
            puVar8 = (undefined4 *)*puVar3;
            if (puVar8 != (undefined4 *)0x0) goto LAB_0044f0d6;
            uVar4 = uVar4 + 1;
            puVar3 = puVar3 + 1;
          } while (uVar4 < *(uint *)(param_2 + 0x40));
        }
        puVar8 = (undefined4 *)0x0;
      }
LAB_0044f0d6:
      puVar3 = (undefined4 *)(**(code **)(_DAT_00000000 + 0x1c))(0);
      puVar1 = puVar7;
      puVar2 = puVar8;
    } while ((char)puVar3 != '\0');
    puVar3 = (undefined4 *)0x0;
  }
LAB_0044f1a2:
  return (uint)puVar3 & 0xffffff00;
}


