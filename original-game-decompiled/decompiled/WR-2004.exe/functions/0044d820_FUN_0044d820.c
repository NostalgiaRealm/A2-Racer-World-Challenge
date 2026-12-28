
/* ==== FUN_0044d820 @ 0044d820 ==== 
 * signature: undefined FUN_0044d820(void)
 * body: 0044d820-0044da10
 */

/* WARNING: Removing unreachable block (ram,0x0044d971) */
/* WARNING: Removing unreachable block (ram,0x0044d982) */
/* WARNING: Removing unreachable block (ram,0x0044d9bf) */
/* WARNING: Removing unreachable block (ram,0x0044d9cc) */
/* WARNING: Removing unreachable block (ram,0x0044d9dd) */
/* WARNING: Removing unreachable block (ram,0x0044d9f3) */
/* WARNING: Removing unreachable block (ram,0x0044d990) */
/* WARNING: Removing unreachable block (ram,0x0044d9a1) */
/* WARNING: Removing unreachable block (ram,0x0044da00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0044d820(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_8;
  
  puVar2 = (undefined4 *)FUN_0059dc10(param_2);
  if (((char)puVar2 != '\0') &&
     (puVar2 = *(undefined4 **)(param_1 + 0x3c),
     *(undefined4 **)(param_1 + 0x3c) == *(undefined4 **)(param_2 + 0x3c))) {
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x40) != 0) {
      piVar7 = *(int **)(param_1 + 0x44);
      do {
        if (*piVar7 != 0) {
          puVar4 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar3];
          goto LAB_0044d86f;
        }
        uVar3 = uVar3 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x40));
    }
    puVar4 = (undefined4 *)0x0;
LAB_0044d86f:
    uVar3 = 0;
    if (*(uint *)(param_2 + 0x40) != 0) {
      piVar7 = *(int **)(param_2 + 0x44);
      do {
        if (*piVar7 != 0) {
          puVar6 = (undefined4 *)(*(int **)(param_2 + 0x44))[uVar3];
          goto LAB_0044d89b;
        }
        uVar3 = uVar3 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar3 < *(uint *)(param_2 + 0x40));
    }
    puVar6 = (undefined4 *)0x0;
LAB_0044d89b:
    local_8 = (undefined4 *)0x0;
    puVar1 = puVar4;
    do {
      puVar2 = puVar4;
      puVar4 = puVar6;
      if ((puVar1 == (undefined4 *)0x0) || (puVar4 = puVar1, puVar6 == (undefined4 *)0x0)) {
        if (puVar4 == (undefined4 *)0x0) {
          return 1;
        }
        break;
      }
      FUN_004595c0(puVar1 + 1);
      puVar8 = (undefined4 *)puVar1[2];
      if (puVar8 == (undefined4 *)0x0) {
        iVar5 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar1);
        uVar3 = iVar5 + 1;
        if (uVar3 < *(uint *)(param_1 + 0x40)) {
          puVar2 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar3 * 4);
          do {
            puVar8 = (undefined4 *)*puVar2;
            if (puVar8 != (undefined4 *)0x0) goto LAB_0044d900;
            uVar3 = uVar3 + 1;
            puVar2 = puVar2 + 1;
          } while (uVar3 < *(uint *)(param_1 + 0x40));
        }
        puVar8 = (undefined4 *)0x0;
      }
LAB_0044d900:
      FUN_004595c0(puVar6 + 1);
      puVar9 = (undefined4 *)puVar6[2];
      if (puVar9 == (undefined4 *)0x0) {
        iVar5 = (**(code **)(*(int *)(param_2 + 0x38) + 4))(*puVar6);
        uVar3 = iVar5 + 1;
        if (uVar3 < *(uint *)(param_2 + 0x40)) {
          puVar2 = (undefined4 *)(*(int *)(param_2 + 0x44) + uVar3 * 4);
          do {
            puVar9 = (undefined4 *)*puVar2;
            if (puVar9 != (undefined4 *)0x0) goto LAB_0044d945;
            uVar3 = uVar3 + 1;
            puVar2 = puVar2 + 1;
          } while (uVar3 < *(uint *)(param_2 + 0x40));
        }
        puVar9 = (undefined4 *)0x0;
      }
LAB_0044d945:
      puVar4 = (undefined4 *)(**(code **)(_DAT_00000000 + 0x1c))(0);
      puVar2 = local_8;
      puVar1 = puVar8;
      puVar6 = puVar9;
    } while ((char)puVar4 != '\0');
  }
  return (uint)puVar2 & 0xffffff00;
}


