
/* ==== FUN_0043ac70 @ 0043ac70 ==== 
 * signature: undefined FUN_0043ac70(void)
 * body: 0043ac70-0043addd
 */

void __fastcall FUN_0043ac70(int *param_1)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float local_418;
  float local_414;
  int local_410;
  undefined2 local_408;
  undefined2 local_406;
  undefined1 *local_404;
  undefined1 local_400 [1024];
  
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x12);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    iVar4 = *(int *)(param_1[5] + uVar5 * 4);
    if (*(int *)(*(int *)(iVar4 + 0x1d0) + 0x20) == 0) {
      FUN_00436cc0();
    }
    *(undefined4 *)(iVar4 + 0x1d0) = 0;
  }
  iVar4 = *param_1;
  uVar5 = (uint)*(ushort *)((int)param_1 + 10);
  local_404 = local_400;
  local_408 = 0x100;
  local_406 = 0;
  fVar2 = ((*(float *)(iVar4 + 0x100) - *(float *)(iVar4 + 0xf8)) + *(float *)(iVar4 + 0x104)) -
          *(float *)(iVar4 + 0xfc);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    pbVar1 = *(byte **)(param_1[3] + uVar5 * 4);
    if ((*pbVar1 & 0xc) == 0) {
      local_410 = *param_1;
      if (fVar2 <= 1e-10) {
        local_414 = 1e+10;
      }
      else {
        local_414 = 1.0 / fVar2;
      }
      local_418 = fVar2;
      FUN_004375c0(&local_418,&local_408);
      pbVar1[0x1d0] = 0;
      pbVar1[0x1d1] = 0;
      pbVar1[0x1d2] = 0;
      pbVar1[0x1d3] = 0;
      iVar3 = FUN_00437410(param_1[8]);
      iVar4 = *(ushort *)(iVar3 + 2) - 1;
      while (-1 < iVar4) {
        iVar4 = iVar4 + -1;
        *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + 4 + iVar4 * 4) + 0x40) + 0x54) = 0;
      }
    }
  }
  FUN_004383a0(*param_1,&local_408);
  if ((local_404 != local_400) && (local_404 != (undefined1 *)0x0)) {
    thunk_FUN_00479b20(local_404);
  }
  uVar5 = (uint)*(ushort *)((int)param_1 + 10);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    if ((**(byte **)(param_1[3] + uVar5 * 4) & 0xc) == 0) {
      FUN_004373d0();
    }
  }
  return;
}


