
/* ==== FUN_004c7440 @ 004c7440 ==== 
 * signature: undefined FUN_004c7440(void)
 * body: 004c7440-004c7554
 */

void __fastcall FUN_004c7440(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float local_8;
  
  *(undefined1 *)(param_1 + 0xd) = 0;
  local_8 = *(float *)(*(int *)(param_1 + 8) + 0x14);
  if (local_8 <= 0.0) {
    iVar4 = 0x4c;
    do {
      iVar2 = *(int *)(param_1 + 8);
      fVar5 = (float10)FUN_00490360(local_8,0,0x3f800000);
      *(float *)(iVar4 + iVar2) = (float)fVar5;
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x5c);
    return;
  }
  iVar4 = 0x4c;
  fVar3 = local_8 * 0.2;
  do {
    iVar2 = *(int *)(param_1 + 8);
    fVar1 = *(float *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x28) + 8) + 0x88) + 0x14) +
                       0x198 + iVar4);
    if (fVar1 < 0.0) {
      *(undefined1 *)(param_1 + 0xd) = 1;
      local_8 = (fVar1 + 1.0) * local_8;
      if (local_8 < fVar3) {
        local_8 = fVar3;
      }
      if (1.0 < local_8) {
        local_8 = 1.0;
      }
      fVar5 = (float10)FUN_00490360(local_8,0,0x3f800000);
      *(float *)(iVar4 + iVar2) = (float)fVar5;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x5c);
  return;
}


