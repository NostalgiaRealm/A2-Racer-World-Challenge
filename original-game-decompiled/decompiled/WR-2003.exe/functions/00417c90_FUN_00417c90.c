
/* ==== FUN_00417c90 @ 00417c90 ==== 
 * signature: undefined FUN_00417c90(void)
 * body: 00417c90-00417dc7
 */

void __fastcall FUN_00417c90(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = thunk_FUN_004825b0();
  *(undefined4 *)(iVar3 + 0x5c4) = 0;
  FUN_0051c054();
  FUN_00418060();
  FUN_0051c270();
  iVar3 = FUN_0047bbc0(0xd0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0052d4af(param_1);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xf4);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0xf4) = iVar3;
  iVar3 = FUN_0047bbc0(0xcc);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00533bcb(param_1);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xf8);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0xf8) = iVar3;
  iVar3 = FUN_0047bbc0(0x38);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00418560(0);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x104);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(param_1 + 0x104) = iVar3;
  FUN_0051e23f();
  FUN_0051e23f();
  FUN_00417600(1);
  return;
}


