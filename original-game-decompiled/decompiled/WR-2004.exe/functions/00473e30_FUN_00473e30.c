
/* ==== FUN_00473e30 @ 00473e30 ==== 
 * signature: undefined FUN_00473e30(void)
 * body: 00473e30-00473f15
 */

void __thiscall FUN_00473e30(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_4;
  
  local_4 = param_1;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004bf620(&param_2);
    FUN_0046d5d0();
    puVar4[2] = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + 0xe) = 1;
    *puVar4 = &PTR_FUN_00609f80;
    puVar4[4] = param_1;
    FUN_004bf620(&local_4);
    *puVar4 = &PTR_FUN_0060b840;
    FUN_0049a1e0();
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = puVar3;
    if ((uint)*(ushort *)((int)puVar3 + 0x1e) < *(ushort *)(puVar3 + 7) + 1) {
      uVar5 = FUN_004bf5f0(*(ushort *)(puVar3 + 7) + 1);
      FUN_0048bc30(uVar5);
    }
    puVar2 = (undefined4 *)(puVar3[6] + (uint)*(ushort *)(puVar3 + 7) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar4;
    }
    *(short *)(puVar3 + 7) = *(short *)(puVar3 + 7) + 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


