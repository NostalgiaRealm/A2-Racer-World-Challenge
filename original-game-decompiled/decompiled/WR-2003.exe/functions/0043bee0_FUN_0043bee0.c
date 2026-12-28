
/* ==== FUN_0043bee0 @ 0043bee0 ==== 
 * signature: undefined FUN_0043bee0(void)
 * body: 0043bee0-0043c067
 */

void __fastcall FUN_0043bee0(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float local_418;
  float local_414;
  int local_410;
  undefined2 local_408;
  undefined2 local_406;
  undefined1 *local_404;
  undefined1 local_400 [1024];
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 0x12);
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    iVar4 = *(int *)(param_1[5] + uVar6 * 4);
    if (*(int *)(*(int *)(iVar4 + 0x1d0) + 0x20) == 0) {
      FUN_00437d30();
    }
    *(undefined4 *)(iVar4 + 0x1d0) = 0;
  }
  iVar4 = *param_1;
  uVar6 = (uint)*(ushort *)((int)param_1 + 10);
  local_404 = local_400;
  fVar3 = ((*(float *)(iVar4 + 0x100) - *(float *)(iVar4 + 0xf8)) + *(float *)(iVar4 + 0x104)) -
          *(float *)(iVar4 + 0xfc);
  local_408 = 0x100;
  local_406 = 0;
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    pbVar1 = *(byte **)(param_1[3] + uVar6 * 4);
    if ((*pbVar1 & 0xc) == 0) {
      local_410 = *param_1;
      if (fVar3 <= 1e-10) {
        local_414 = 1e+10;
      }
      else {
        local_414 = 1.0 / fVar3;
      }
      local_418 = fVar3;
      FUN_00438650(&local_418,&local_408);
      pbVar1[0x1d0] = 0;
      pbVar1[0x1d1] = 0;
      pbVar1[0x1d2] = 0;
      pbVar1[0x1d3] = 0;
      iVar4 = FUN_004384b0(param_1[8]);
      uVar5 = (uint)*(ushort *)(iVar4 + 2);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + uVar5 * 4) + 0x40);
        *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xffffff00;
      }
    }
  }
  FUN_00439480(*param_1,&local_408);
  if ((local_404 != local_400) && (local_404 != (undefined1 *)0x0)) {
    FUN_00423dd0(local_404);
  }
  uVar6 = (uint)*(ushort *)((int)param_1 + 10);
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    if ((**(byte **)(param_1[3] + uVar6 * 4) & 0xc) == 0) {
      FUN_00438480();
    }
  }
  return;
}


