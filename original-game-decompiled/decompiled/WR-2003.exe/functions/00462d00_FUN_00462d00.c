
/* ==== FUN_00462d00 @ 00462d00 ==== 
 * signature: undefined FUN_00462d00(void)
 * body: 00462d00-00462ddc
 */

undefined4 * __thiscall FUN_00462d00(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = param_1 + 0xc;
  iVar6 = 3;
  do {
    puVar2 = (undefined4 *)puVar5[-1];
    puVar5 = puVar5 + -1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = *(int *)((int)param_1 + 0x1a);
  iVar3 = FUN_004c25f0();
  FUN_004b7210(iVar6,iVar6 + iVar3 * 4);
  uVar4 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x1a),uVar4);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar6 = *(int *)((int)param_1 + 0x12);
  iVar3 = FUN_004c25f0();
  FUN_004b7210(iVar6,iVar6 + iVar3 * 4);
  uVar4 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x12),uVar4);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


