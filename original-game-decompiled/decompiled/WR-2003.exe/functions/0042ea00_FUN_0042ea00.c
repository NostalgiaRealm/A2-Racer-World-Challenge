
/* ==== FUN_0042ea00 @ 0042ea00 ==== 
 * signature: undefined FUN_0042ea00(void)
 * body: 0042ea00-0042eb59
 */

void __thiscall FUN_0042ea00(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  undefined1 local_b50 [1448];
  undefined1 local_5a8 [1448];
  
  iVar2 = 0x15;
  do {
    FUN_0042d8d0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0042d860(param_2);
  iVar2 = 0x15;
  do {
    FUN_0042d8d0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0042d860(param_3);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  FUN_0041ee80();
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar2 = FUN_004417e0(*(float *)(&DAT_00663918 +
                                 (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar1,fVar1 * 0.5 + DAT_00663910,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,0,param_1 + 0x2c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x10;
  }
  return;
}


