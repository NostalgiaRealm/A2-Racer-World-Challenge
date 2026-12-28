
/* ==== FUN_004a3c40 @ 004a3c40 ==== 
 * signature: undefined FUN_004a3c40(void)
 * body: 004a3c40-004a3de1
 */

undefined4 * __fastcall FUN_004a3c40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *puVar4;
  int unaff_ESI;
  int *piVar5;
  int *piVar6;
  int local_3c [2];
  int local_34;
  float fStack_30;
  int aiStack_2c [4];
  undefined4 *puStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(param_1 + 0x3c);
  local_34 = param_1;
  if (iVar2 < (int)(uint)*(ushort *)(iVar3 + 0x15)) {
    *(int *)(param_1 + 0x44) = iVar2 + 1;
    puVar4 = *(undefined4 **)(*(int *)(iVar3 + 0x11) + iVar2 * 4);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  else {
    piVar1 = (int *)FUN_00486330(local_3c);
    puVar4 = (undefined4 *)*piVar1;
    if (local_3c[0] != 0) {
      FUN_00401e10();
    }
    iVar2 = *(int *)(**(int **)(iVar3 + 0x11) + 8);
    piVar1 = (int *)puVar4[2];
    piVar1[0x14] = *(int *)(iVar2 + 0x50);
    piVar1[0x15] = *(int *)(iVar2 + 0x54);
    piVar1[0x16] = *(int *)(iVar2 + 0x58);
    (**(code **)(*piVar1 + 0x60))(0xbf800000,1);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    puVar4[1] = puVar4[1] + 1;
  }
  (**(code **)(*(int *)puVar4[2] + 0x60))(0xbf800000,1);
  piVar1 = *(int **)(puVar4[2] + 0x18);
  if (((piVar1 != (int *)0x0) &&
      ((**(code **)(*piVar1 + 0xa0))(&stack0xffffffc0,puVar4[2]), unaff_EBX != (undefined4 *)0x0))
     && (iVar2 = unaff_EBX[1], unaff_EBX[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*unaff_EBX)(1);
  }
  iVar2 = thunk_FUN_00479a60(0x118);
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_0057e1a0();
  }
  iVar2 = DAT_0065893c;
  fStack_30 = DAT_00658940 + *(float *)(param_1 + 0x34);
  piVar1[0x14] = DAT_00658938;
  piVar1[0x15] = iVar2;
  piVar1[0x16] = (int)fStack_30;
  FUN_005ad280(DAT_00658798 * *(float *)(param_1 + 0x30) * 0.0055555557);
  iVar2 = *piVar1;
  piVar5 = aiStack_2c;
  piVar6 = piVar1 + 0xb;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  (**(code **)(iVar2 + 0x9c))(puVar4[2],0);
  (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x3c) + 8) + 0x9c))(piVar1,0);
  (**(code **)(*piVar1 + 0x60))(0xbf800000,1);
  *puStack_1c = puVar4;
  iVar2 = puVar4[1];
  puVar4[1] = iVar2 + 1;
  puVar4[1] = iVar2;
  if (iVar2 == 0) {
    puVar4[1] = 0xffffffff;
    (**(code **)*puVar4)(1);
  }
  return puStack_1c;
}


