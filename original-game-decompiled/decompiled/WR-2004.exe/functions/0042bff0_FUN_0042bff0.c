
/* ==== FUN_0042bff0 @ 0042bff0 ==== 
 * signature: undefined FUN_0042bff0(void)
 * body: 0042bff0-0042c06e
 */

void __fastcall FUN_0042bff0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float local_c;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x36);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x38) + uVar4 * 4);
    iVar5 = *(ushort *)(iVar1 + 2) - 1;
    local_c = 0.0;
    if (-1 < iVar5) {
      do {
        iVar2 = *(int *)(*(int *)(iVar1 + 4) + iVar5 * 4);
        fVar3 = *(float *)(iVar2 + 0x58);
        FUN_0043c6e0();
        iVar5 = iVar5 + -1;
        local_c = (fVar3 - *(float *)(iVar2 + 0x58)) * *(float *)(iVar2 + 0x54) + local_c;
      } while (-1 < iVar5);
      if (0.0 < local_c) {
        *(float *)(iVar1 + 0x24) = local_c + *(float *)(iVar1 + 0x24);
      }
    }
  }
  return;
}


