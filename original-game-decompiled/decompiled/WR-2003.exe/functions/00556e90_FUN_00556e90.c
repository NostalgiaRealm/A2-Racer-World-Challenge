
/* ==== FUN_00556e90 @ 00556e90 ==== 
 * signature: undefined FUN_00556e90(void)
 * body: 00556e90-00557001
 */

void __fastcall FUN_00556e90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_004825b0();
  FUN_00557bc0(3,0);
  FUN_00557bc0(4,0);
  FUN_00557bf0(0x13,0);
  FUN_0054b560(0);
  FUN_005579c0(0);
  FUN_00557a10(*(undefined4 *)(iVar1 + 0x42c));
  FUN_00557490(*(undefined2 *)(iVar1 + 0x412));
  FUN_00557350(*(undefined4 *)(iVar1 + 0x408));
  if (*(char *)(param_1 + 0xca) == '\0') {
    uVar2 = 0x753d;
  }
  else {
    uVar2 = 0x753c;
  }
  FUN_004730a0(uVar2);
  if (*(int *)(iVar1 + 0x3f4) == 1) {
    uVar2 = 0x7536;
  }
  else {
    uVar2 = 0x754b;
  }
  FUN_004730a0(uVar2);
  FUN_00612740();
  FUN_00612740();
  *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(*(int *)(param_1 + 0x30) + 8) != 0)) {
    uVar2 = FUN_00477f50(&DAT_0064ea60);
    FUN_00473070(uVar2);
    FUN_004780a0();
    FUN_00612740();
  }
  *(undefined4 *)(param_1 + 0xd4) = 0xffffffff;
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(*(int *)(param_1 + 0x44) + 8) != 0)) {
    uVar2 = FUN_00477f50(&DAT_0064ea60);
    FUN_00473070(uVar2);
    FUN_004780a0();
    FUN_00612740();
  }
  return;
}


