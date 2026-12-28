
/* ==== FUN_0042dd90 @ 0042dd90 ==== 
 * signature: undefined FUN_0042dd90(void)
 * body: 0042dd90-0042deb9
 */

void __thiscall FUN_0042dd90(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  undefined1 local_b50 [1448];
  undefined1 local_5a8 [1448];
  
  FUN_0042cd50(param_2);
  FUN_0042cd50(param_3);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  FUN_0041e810();
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar2 = FUN_00440230(*(float *)(&DAT_00655430 +
                                 (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar1,fVar1 * 0.5 + DAT_00655428,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,0,param_1 + 0x2c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x10;
  }
  return;
}


