
/* ==== FUN_00412490 @ 00412490 ==== 
 * signature: undefined FUN_00412490(void)
 * body: 00412490-0041266b
 */

void __fastcall FUN_00412490(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  local_4 = (undefined4 *)FUN_004ff790();
  iVar4 = *(int *)(*(int *)(param_1[2] + 8) + 0x23c);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x15c) = 0;
    *(undefined1 *)(iVar4 + 0x15d) = 0;
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 9) != 0) {
    do {
      if (*(int *)(param_1[8] + iVar4 * 4) != 0) {
        piVar2 = (int *)FUN_0047c0c0(iVar4);
        iVar5 = *piVar2;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        FUN_00497200(iVar5);
      }
      piVar2 = (int *)(param_1[8] + iVar4 * 4);
      iVar5 = *piVar2;
      if ((iVar5 != 0) &&
         (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
        FUN_00401e00();
      }
      *piVar2 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 9));
  }
  iVar5 = param_1[8];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 9) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) << 2);
  iVar4 = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  if (*(short *)(param_1 + 0xb) != 0) {
    do {
      if (*(int *)(param_1[10] + iVar4 * 4) != 0) {
        piVar2 = (int *)FUN_0047c0c0(iVar4);
        iVar5 = *piVar2;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        }
        FUN_004972e0(iVar5);
      }
      piVar2 = (int *)(param_1[10] + iVar4 * 4);
      puVar1 = (undefined4 *)*piVar2;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar5 = puVar1[1], puVar1[1] = iVar5 + -1, iVar5 + -1 == 0)) {
        puVar1[1] = 0xffffffff;
        (**(code **)*puVar1)(1);
      }
      *piVar2 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xb));
  }
  iVar5 = param_1[10];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 0xb) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  thunk_FUN_00480530();
  FUN_0054f770(&local_4,param_1[4]);
  if (local_4 != (undefined4 *)0x0) {
    iVar4 = local_4[1];
    local_4[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_005046f0();
  param_1[4] = 1;
  return;
}


