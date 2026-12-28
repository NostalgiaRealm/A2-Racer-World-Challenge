
/* ==== FUN_0049c440 @ 0049c440 ==== 
 * signature: undefined FUN_0049c440(void)
 * body: 0049c440-0049c568
 */

undefined4 * __thiscall FUN_0049c440(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_1 = &PTR_FUN_0060c1cc;
  if (*(short *)(param_1 + 0xb) != 0) {
    do {
      iVar2 = *(int *)(param_1[10] + iVar4 * 4);
      if (iVar2 != 0) {
        FUN_0049c850();
        thunk_FUN_00479b20(iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xb));
  }
  FUN_004ac990(0);
  FUN_00472a60(1);
  FUN_0041b8e0(param_1[0x13],param_1[0x13] + (uint)*(ushort *)(param_1 + 0x14) * 4);
  FUN_00479a20(param_1[0x13],(uint)*(ushort *)((int)param_1 + 0x52) << 2);
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  param_1[0x13] = 0;
  FUN_0041b8e0(param_1[0x11],param_1[0x11] + (uint)*(ushort *)(param_1 + 0x12) * 4);
  FUN_00479a20(param_1[0x11],(uint)*(ushort *)((int)param_1 + 0x4a) << 2);
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x11] = 0;
  puVar3 = (undefined4 *)param_1[0xc];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004ac990(1);
  puVar3 = (undefined4 *)param_1[9];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_0060c21c;
  FUN_00472a60(1);
  if (param_1[3] != 0) {
    FUN_00401e10();
  }
  if (param_1[2] != 0) {
    FUN_00401e10();
  }
  FUN_00469680();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


