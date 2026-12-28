
/* ==== FUN_004bed30 @ 004bed30 ==== 
 * signature: undefined FUN_004bed30(void)
 * body: 004bed30-004beebb
 */

void __fastcall FUN_004bed30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  int local_4;
  
  iVar6 = 0;
  local_4 = param_1;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 0x20) != 0) {
        FUN_004bc4d0();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  iVar6 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      piVar2 = (int *)FUN_004774b0(&local_4,s_ChunkDelimiter_d_006445e0,iVar6);
      iVar3 = FUN_004797f0(*piVar2 + 6);
      FUN_004780a0();
      if (iVar3 != 0) {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 0x20);
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)FUN_00423d90(0x1c);
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4[6] = 0;
            puVar4[5] = 0;
            *puVar4 = &PTR_FUN_00618d28;
            puVar4[1] = 0xfffffffe;
            puVar4[2] = 0xfffffffe;
            puVar4[3] = 0xfffffffe;
            puVar4[4] = 0xfffffffe;
          }
          uVar5 = FUN_0047a9c0(s_LookAheadNrChunks_00644588,0xfffffffe);
          puVar4[2] = uVar5;
          uVar5 = FUN_0047a9c0(s_LookAheadUntil_00644578,0xfffffffe);
          puVar4[1] = uVar5;
          uVar5 = FUN_0047a9c0(s_LookBackNrChunks_00644564,0xfffffffe);
          puVar4[4] = uVar5;
          uVar5 = FUN_0047a9c0(s_LookBackUntil_00644554,0xfffffffe);
          puVar4[3] = uVar5;
          fVar7 = (float10)FUN_0047a910(s_CameraCeiling_00644544,0);
          puVar4[5] = (float)fVar7;
          iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
          puVar1 = *(undefined4 **)(iVar3 + 0x20);
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          *(undefined4 **)(iVar3 + 0x20) = puVar4;
        }
        else {
          uVar5 = FUN_0047a9c0(s_LookAheadNrChunks_00644588,0xfffffffe);
          *(undefined4 *)(iVar3 + 8) = uVar5;
          uVar5 = FUN_0047a9c0(s_LookAheadUntil_00644578,0xfffffffe);
          *(undefined4 *)(iVar3 + 4) = uVar5;
          uVar5 = FUN_0047a9c0(s_LookBackNrChunks_00644564,0xfffffffe);
          *(undefined4 *)(iVar3 + 0x10) = uVar5;
          uVar5 = FUN_0047a9c0(s_LookBackUntil_00644554,0xfffffffe);
          *(undefined4 *)(iVar3 + 0xc) = uVar5;
          fVar7 = (float10)FUN_0047a910(s_CameraCeiling_00644544,0);
          *(float *)(iVar3 + 0x14) = (float)fVar7;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


