
/* ==== FUN_005514a0 @ 005514a0 ==== 
 * signature: undefined FUN_005514a0(void)
 * body: 005514a0-00551611
 */

void __fastcall FUN_005514a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00480530();
  FUN_005521a0(3,0);
  FUN_005521a0(4,0);
  FUN_005521d0(0x13,0);
  FUN_004c0350(0);
  FUN_00551fa0(0);
  FUN_00551ff0(*(undefined4 *)(iVar1 + 0x42c));
  FUN_00551aa0(*(undefined2 *)(iVar1 + 0x412));
  FUN_00551970(*(undefined4 *)(iVar1 + 0x408));
  if (*(char *)(param_1 + 0xca) == '\0') {
    uVar2 = 0x753d;
  }
  else {
    uVar2 = 0x753c;
  }
  FUN_00471120(uVar2);
  if (*(int *)(iVar1 + 0x3f4) == 1) {
    uVar2 = 0x7536;
  }
  else {
    uVar2 = 0x754b;
  }
  FUN_00471120(uVar2);
  FUN_006060c0();
  FUN_006060c0();
  *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(*(int *)(param_1 + 0x30) + 8) != 0)) {
    uVar2 = FUN_00475d20(&DAT_00640450);
    FUN_004710f0(uVar2);
    FUN_00475e70();
    FUN_006060c0();
  }
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x44) + 8) != 0)) {
    uVar2 = FUN_00475d20(&DAT_00640450);
    FUN_004710f0(uVar2);
    FUN_00475e70();
    FUN_006060c0();
  }
  return;
}


