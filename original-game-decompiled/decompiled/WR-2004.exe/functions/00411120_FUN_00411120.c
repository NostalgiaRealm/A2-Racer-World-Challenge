
/* ==== FUN_00411120 @ 00411120 ==== 
 * signature: undefined FUN_00411120(void)
 * body: 00411120-00411363
 */

void __fastcall FUN_00411120(int param_1)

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
  
  FUN_00475d20(&DAT_0062b508);
  FUN_00475d20(s_CinematicDirector_ini_0062c9e8);
  piVar1 = &local_8;
  ppuVar8 = &local_c;
  puVar7 = local_4;
  thunk_FUN_00480530(puVar7,ppuVar8,piVar1);
  FUN_004804f0(puVar7,ppuVar8,piVar1);
  FUN_00475e70();
  FUN_00475e70();
  thunk_FUN_00480530();
  puVar7 = local_4;
  piVar1 = &local_8;
  FUN_00411370(piVar1,puVar7);
  piVar1 = (int *)FUN_00476700(piVar1,puVar7);
  puVar5 = (undefined4 *)*piVar1;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  local_c = puVar5;
  if ((local_8 != 0) &&
     (iVar6 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar6, iVar6 == 0)) {
    FUN_00401e00();
  }
  iVar6 = FUN_00479a60(0xf0);
  if (iVar6 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00408150(*(undefined4 *)(*(int *)(param_1 + 0x54) + 8));
  }
  iVar6 = *piVar1;
  uVar2 = FUN_00477bd0(s_DynamicReplayCam_0062c9d4);
  (**(code **)(iVar6 + 0x28))(uVar2);
  puVar3 = (undefined4 *)FUN_00479a60(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
    FUN_0054b210(&DAT_00654e74);
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0x3f800000;
    *puVar3 = &PTR_FUN_00608994;
    FUN_0054af80(uVar2);
    puVar5 = unaff_EBP;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 100);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *(undefined4 **)(param_1 + 100) = puVar3;
  puVar3 = (undefined4 *)FUN_00479a60(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
    FUN_0054b210(&DAT_00654e74);
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0x3f800000;
    *puVar3 = &PTR_FUN_00608994;
    FUN_0054af80(uVar2);
    puVar5 = unaff_EBP;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 0x68);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *(undefined4 **)(param_1 + 0x68) = puVar3;
  piVar1[1] = piVar1[1] + 1;
  iVar6 = *(int *)(param_1 + 0x6c);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *(int **)(param_1 + 0x6c) = piVar1;
  puVar3 = (undefined4 *)FUN_00479a60(0x34);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 8);
    FUN_0054b210(&DAT_00654e74);
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0x3f800000;
    *puVar3 = &PTR_FUN_00608994;
    FUN_0054af80(uVar2);
    puVar5 = unaff_EBP;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = *(int *)(param_1 + 0x70);
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *(undefined4 **)(param_1 + 0x70) = puVar3;
  if ((puVar5 != (undefined4 *)0x0) && (iVar6 = puVar5[1], puVar5[1] = iVar6 + -1, iVar6 + -1 == 0))
  {
    puVar5[1] = 0xffffffff;
    (**(code **)*puVar5)(1);
  }
  FUN_00475e70();
  return;
}


