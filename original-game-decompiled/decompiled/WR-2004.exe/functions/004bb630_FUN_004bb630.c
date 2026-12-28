
/* ==== FUN_004bb630 @ 004bb630 ==== 
 * signature: undefined FUN_004bb630(void)
 * body: 004bb630-004bb7b2
 */

void __fastcall FUN_004bb630(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_4;
  
  iVar5 = 0;
  local_4 = param_1;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar5 * 4) + 0x20) != 0) {
        FUN_004b8f40();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  iVar5 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      piVar1 = (int *)FUN_00475330(&local_4,s_ChunkDelimiter_d_00636250,iVar5);
      iVar2 = FUN_004774d0(*piVar1 + 6);
      FUN_00475e70();
      if (iVar2 != 0) {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + iVar5 * 4) + 0x20);
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
          puVar6 = (undefined4 *)0x0;
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[6] = 0;
            puVar3[5] = 0;
            *puVar3 = &PTR_FUN_0060cd1c;
            puVar3[1] = 0xfffffffe;
            puVar3[2] = 0xfffffffe;
            puVar3[3] = 0xfffffffe;
            puVar3[4] = 0xfffffffe;
            puVar6 = puVar3;
          }
          uVar4 = FUN_00478670(s_LookAheadNrChunks_006361fc,0xfffffffe);
          puVar6[2] = uVar4;
          uVar4 = FUN_00478670(s_LookAheadUntil_006361ec,0xfffffffe);
          puVar6[1] = uVar4;
          uVar4 = FUN_00478670(s_LookBackNrChunks_006361d8,0xfffffffe);
          puVar6[4] = uVar4;
          uVar4 = FUN_00478670(s_LookBackUntil_006361c8,0xfffffffe);
          puVar6[3] = uVar4;
          fVar7 = (float10)FUN_004785c0(s_CameraCeiling_006361b8,0);
          puVar6[5] = (float)fVar7;
          iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar5 * 4);
          puVar3 = *(undefined4 **)(iVar2 + 0x20);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          *(undefined4 **)(iVar2 + 0x20) = puVar6;
        }
        else {
          uVar4 = FUN_00478670(s_LookAheadNrChunks_006361fc,0xfffffffe);
          *(undefined4 *)(iVar2 + 8) = uVar4;
          uVar4 = FUN_00478670(s_LookAheadUntil_006361ec,0xfffffffe);
          *(undefined4 *)(iVar2 + 4) = uVar4;
          uVar4 = FUN_00478670(s_LookBackNrChunks_006361d8,0xfffffffe);
          *(undefined4 *)(iVar2 + 0x10) = uVar4;
          uVar4 = FUN_00478670(s_LookBackUntil_006361c8,0xfffffffe);
          *(undefined4 *)(iVar2 + 0xc) = uVar4;
          fVar7 = (float10)FUN_004785c0(s_CameraCeiling_006361b8,0);
          *(float *)(iVar2 + 0x14) = (float)fVar7;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


