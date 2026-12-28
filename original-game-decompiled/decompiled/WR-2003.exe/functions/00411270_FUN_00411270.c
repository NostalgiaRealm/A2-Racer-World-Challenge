
/* ==== FUN_00411270 @ 00411270 ==== 
 * signature: undefined FUN_00411270(void)
 * body: 00411270-004114b3
 */

void __fastcall FUN_00411270(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_EBP;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 **ppuVar8;
  undefined4 *local_c;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_00477f50(&DAT_0063953c);
  FUN_00477f50(s_CinematicDirector_ini_0063aa98);
  piVar1 = &local_8;
  ppuVar8 = &local_c;
  puVar7 = local_4;
  thunk_FUN_004825b0(puVar7,ppuVar8,piVar1);
  FUN_00482570(puVar7,ppuVar8,piVar1);
  FUN_004780a0();
  FUN_004780a0();
  thunk_FUN_004825b0();
  puVar7 = local_4;
  piVar1 = &local_8;
  FUN_004114c0(piVar1,puVar7);
  piVar1 = (int *)FUN_00478980(piVar1,puVar7);
  puVar5 = (undefined4 *)*piVar1;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  local_c = puVar5;
  if ((local_8 != 0) &&
     (iVar6 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar6, iVar6 == 0)) {
    FUN_004f4230();
  }
  iVar6 = FUN_0047bbc0(0xf0);
  if (iVar6 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00408280(*(undefined4 *)(*(int *)(param_1 + 0x54) + 8));
  }
  iVar6 = *piVar1;
  uVar2 = FUN_00479ef0(s_DynamicReplayCam_0063aa84);
  (**(code **)(iVar6 + 0x28))(uVar2);
  puVar3 = (undefined4 *)FUN_0047bbc0(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
    FUN_00550a90(&DAT_0066335c);
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0x3f800000;
    *puVar3 = &PTR_FUN_00614988;
    FUN_00550800(uVar2);
    puVar5 = unaff_EBP;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 100);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  *(undefined4 **)(param_1 + 100) = puVar3;
  puVar3 = (undefined4 *)FUN_0047bbc0(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
    FUN_00550a90(&DAT_0066335c);
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0x3f800000;
    *puVar3 = &PTR_FUN_00614988;
    FUN_00550800(uVar2);
    puVar5 = unaff_EBP;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 0x68);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  *(undefined4 **)(param_1 + 0x68) = puVar3;
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 0x6c);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  *(int **)(param_1 + 0x6c) = piVar1;
  puVar3 = (undefined4 *)FUN_0047bbc0(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
    FUN_00550a90(&DAT_0066335c);
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0x3f800000;
    *puVar3 = &PTR_FUN_00614988;
    FUN_00550800(uVar2);
    puVar5 = unaff_EBP;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 0x70);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  *(undefined4 **)(param_1 + 0x70) = puVar3;
  if ((puVar5 != (undefined4 *)0x0) && (iVar6 = puVar5[1], puVar5[1] = iVar6 + -1, iVar6 + -1 == 0))
  {
    puVar5[1] = 0xffffffff;
    (**(code **)*puVar5)(1);
  }
  FUN_004780a0();
  return;
}


