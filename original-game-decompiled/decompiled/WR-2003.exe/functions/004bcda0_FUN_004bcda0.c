
/* ==== FUN_004bcda0 @ 004bcda0 ==== 
 * signature: undefined FUN_004bcda0(void)
 * body: 004bcda0-004bcf5a
 */

void __thiscall FUN_004bcda0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_34;
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x1c);
  iVar6 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_00618d28;
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[1] = 0xfffffffe;
    puVar3[2] = 0xfffffffe;
    puVar3[3] = 0xfffffffe;
    puVar3[4] = 0xfffffffe;
  }
  iVar5 = -1;
  local_34 = 3.4028235e+38;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      FUN_004096b0(&local_2c,*(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 8);
      fVar2 = local_2c * local_2c + local_24 * local_24 + local_28 * local_28;
      if ((iVar5 == -1) || (fVar2 < local_34)) {
        iVar5 = iVar6;
        local_34 = fVar2;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  FUN_00477f50(&DAT_006633a4);
  FUN_0048bb40(&local_34,param_2);
  FUN_00478c00(local_30,&local_34);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00479ef0(s_ChunkDelimiter_0064459c);
  uVar4 = FUN_0047a9c0(s_LookAheadNrChunks_00644588,0xfffffffe);
  puVar3[2] = uVar4;
  uVar4 = FUN_0047a9c0(s_LookAheadUntil_00644578,0xfffffffe);
  puVar3[1] = uVar4;
  uVar4 = FUN_0047a9c0(s_LookBackNrChunks_00644564,0xfffffffe);
  puVar3[4] = uVar4;
  uVar4 = FUN_0047a9c0(s_LookBackUntil_00644554,0xfffffffe);
  puVar3[3] = uVar4;
  fVar7 = (float10)FUN_0047a910(s_CameraCeiling_00644544,0);
  puVar3[5] = (float)fVar7;
  iVar6 = *(int *)(*(int *)(param_1 + 8) + iVar5 * 4);
  puVar1 = *(undefined4 **)(iVar6 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 **)(iVar6 + 0x20) = puVar3;
  if (((((int *)param_2[6] != (int *)0x0) &&
       ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_2,param_2), param_2 != (undefined4 *)0x0))
      && (iVar6 = param_2[1], param_2[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  FUN_00478ca0();
  return;
}


