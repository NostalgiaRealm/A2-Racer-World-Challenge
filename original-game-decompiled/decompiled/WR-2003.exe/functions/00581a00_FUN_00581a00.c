
/* ==== FUN_00581a00 @ 00581a00 ==== 
 * signature: undefined FUN_00581a00(void)
 * body: 00581a00-00581bb0
 */

int * __fastcall FUN_00581a00(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *local_8;
  
  piVar3 = (int *)FUN_00423d90(0x100);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0057e9e0();
    *piVar3 = (int)&PTR_FUN_0061ee44;
  }
  (**(code **)(*piVar3 + 0xac))(*(undefined4 *)(param_1 + 0xec));
  FUN_0058f540(piVar3);
  *(undefined2 *)(piVar3 + 5) = *(undefined2 *)(param_1 + 0x14);
  piVar5 = (int *)(param_1 + 0x2c);
  piVar7 = piVar3 + 0xb;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar3[0x25] = *(int *)(param_1 + 0x94);
  piVar3[0x26] = *(int *)(param_1 + 0x98);
  piVar3[0x27] = *(int *)(param_1 + 0x9c);
  uVar8 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar6 = FUN_005bab30();
    uVar8 = uVar8 + iVar6;
  }
  if ((uVar8 != 0) && (param_1 + 0xbc != 0)) {
    FUN_0056cfb0(piVar3,*(undefined4 *)(param_1 + 0xc0));
    FUN_0050fda0(param_1 + 0xbc);
    if ((local_8 != (int *)0x0) &&
       ((iVar6 = local_8[1], local_8[1] = iVar6 + -1, iVar6 + -1 == 0 && (local_8 != (int *)0x0))))
    {
      (**(code **)*local_8)(1);
    }
    piVar5 = DAT_0066737c;
    iVar6 = (**(code **)(*DAT_0066737c + 4))(local_8);
    for (puVar1 = *(undefined4 **)(piVar5[3] + iVar6 * 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      cVar2 = (**(code **)(*piVar5 + 8))(local_8,*puVar1);
      if (cVar2 != '\0') {
        uVar4 = puVar1[1];
        goto LAB_00581b28;
      }
    }
    uVar4 = (**(code **)(*local_8 + 8))();
LAB_00581b28:
    FUN_004882e0(uVar4);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    if ((int *)piVar3[0x28] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[0x28] + 8))(1);
    }
    if ((int *)piVar3[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[0x2c] + 8))(1);
    }
    piVar3[0x28] = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
      piVar3[0x2c] = (int)piVar5;
      (**(code **)(*piVar5 + 0x14))(piVar3[0x28],piVar3 + 0x18);
      return piVar3;
    }
    piVar3[0x2c] = 0;
  }
  return piVar3;
}


