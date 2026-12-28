
/* ==== FUN_004b97e0 @ 004b97e0 ==== 
 * signature: undefined FUN_004b97e0(void)
 * body: 004b97e0-004b99ab
 */

void __thiscall FUN_004b97e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float local_38;
  uint local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = param_1;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  iVar7 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0060cd1c;
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[1] = 0xfffffffe;
    puVar3[2] = 0xfffffffe;
    puVar3[3] = 0xfffffffe;
    puVar3[4] = 0xfffffffe;
  }
  local_34 = (uint)*(ushort *)(param_1 + 0xc);
  iVar5 = -1;
  local_38 = 3.4028235e+38;
  if (local_34 != 0) {
    piVar6 = *(int **)(param_1 + 8);
    iVar5 = -1;
    do {
      FUN_00409570(&local_2c,*piVar6 + 8);
      fVar2 = local_2c * local_2c + local_24 * local_24 + local_28 * local_28;
      if ((iVar5 == -1) || (fVar2 < local_38)) {
        iVar5 = iVar7;
        local_38 = fVar2;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
      param_1 = local_30;
    } while (iVar7 < (int)local_34);
  }
  FUN_00475d20(&DAT_00654ebc);
  FUN_004898b0(&local_38,param_2);
  FUN_00476930(&local_34,&local_38);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00477bd0(s_ChunkDelimiter_00636210);
  uVar4 = FUN_00478670(s_LookAheadNrChunks_006361fc,0xfffffffe);
  puVar3[2] = uVar4;
  uVar4 = FUN_00478670(s_LookAheadUntil_006361ec,0xfffffffe);
  puVar3[1] = uVar4;
  uVar4 = FUN_00478670(s_LookBackNrChunks_006361d8,0xfffffffe);
  puVar3[4] = uVar4;
  uVar4 = FUN_00478670(s_LookBackUntil_006361c8,0xfffffffe);
  puVar3[3] = uVar4;
  fVar8 = (float10)FUN_004785c0(s_CameraCeiling_006361b8,0);
  puVar3[5] = (float)fVar8;
  iVar7 = *(int *)(*(int *)(param_1 + 8) + iVar5 * 4);
  puVar1 = *(undefined4 **)(iVar7 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 **)(iVar7 + 0x20) = puVar3;
  if ((((int *)param_2[6] != (int *)0x0) &&
      ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_2,param_2), param_2 != (undefined4 *)0x0)) &&
     (iVar7 = param_2[1], param_2[1] = iVar7 + -1, iVar7 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  FUN_004769d0();
  return;
}


