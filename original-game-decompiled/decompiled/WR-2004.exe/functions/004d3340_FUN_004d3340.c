
/* ==== FUN_004d3340 @ 004d3340 ==== 
 * signature: undefined FUN_004d3340(void)
 * body: 004d3340-004d341a
 */

void __fastcall FUN_004d3340(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_1 = &PTR_FUN_0060d8ac;
  if (*(short *)(param_1 + 0x30) != 0) {
    do {
      thunk_FUN_00479b20(*(undefined4 *)(param_1[0x2f] + iVar3 * 4));
      *(undefined4 *)(param_1[0x2f] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x30));
  }
  *(undefined2 *)(param_1 + 0x30) = 0;
  FUN_00479a20(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  param_1[0x2f] = 0;
  puVar2 = (undefined4 *)param_1[0x28];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  if ((((param_1[0x27] != 0) &&
       (puVar2 = *(undefined4 **)(param_1[0x27] + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  puVar2 = (undefined4 *)param_1[0x27];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0049d750();
  return;
}


