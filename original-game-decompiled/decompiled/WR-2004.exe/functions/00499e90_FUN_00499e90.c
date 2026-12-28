
/* ==== FUN_00499e90 @ 00499e90 ==== 
 * signature: undefined FUN_00499e90(void)
 * body: 00499e90-0049a0b8
 */

undefined4 __thiscall
FUN_00499e90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            short param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined *puStack_3c;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  
  if (DAT_00656fd0 == (int *)0x0) {
    uStack_24 = 0;
    puStack_28 = &DAT_00656fd0;
    DirectInputCreateA();
  }
  uStack_24 = 1;
  DAT_00656fc8 = (int)param_5;
  DAT_00656fd4 = DAT_00656fd4 + 1;
  *(undefined2 *)(param_1 + 2) = param_4;
  *(short *)((int)param_1 + 10) = param_5;
  DAT_00656fcc = 0;
  puStack_28 = param_1;
  (**(code **)(*DAT_00656fd0 + 0x10))();
  piVar1 = (int *)param_1[0xf];
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  puStack_3c = &DAT_00614598;
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  (**(code **)(*(int *)param_1[0xf] + 0x34))((int *)param_1[0xf],uStack_14,6);
  puStack_3c = (undefined *)0x14;
  (**(code **)(*(int *)param_1[0xf] + 0x18))((int *)param_1[0xf],2,&puStack_3c);
  (**(code **)(*(int *)param_1[0xf] + 0x1c))((int *)param_1[0xf]);
  param_1[0x1e] = 10;
  iStack_2c = 0;
  do {
    uVar2 = *(undefined4 *)(&DAT_00633054 + iStack_2c * 4);
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x40);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004977f0(param_1,uVar2);
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0x3f800000;
      puVar3[8] = 0x3f800000;
      *(undefined1 *)(puVar3 + 9) = 0;
      puVar3[10] = 0x3f19999a;
      puVar3[0xb] = 0x3e4ccccd;
      *(undefined1 *)(puVar3 + 0xc) = 0;
      *(undefined1 *)(puVar3 + 0xf) = 0;
      *puVar3 = &PTR_FUN_0060c0ac;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puStack_28 = puVar3;
    FUN_004ddcc0(&puStack_28);
    if (puStack_28 != (undefined4 *)0x0) {
      FUN_00401e10();
    }
    iStack_2c = iStack_2c + 1;
  } while (iStack_2c < (int)param_1[0x1e]);
  param_1[0x1d] = 4;
  iStack_2c = 0;
  do {
    uVar2 = (&DAT_0063307c)[iStack_2c];
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x40);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_004977f0(param_1,uVar2);
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0x3f800000;
      puVar3[8] = 0x3f800000;
      *(undefined1 *)(puVar3 + 9) = 0;
      puVar3[10] = 0x3f19999a;
      puVar3[0xb] = 0x3e4ccccd;
      *(undefined1 *)(puVar3 + 0xc) = 0;
      *(undefined1 *)(puVar3 + 0xf) = 0;
      *puVar3 = &PTR_FUN_0060c0ac;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puStack_28 = puVar3;
    FUN_004ddcc0(&puStack_28);
    FUN_0041b5d0();
    iStack_2c = iStack_2c + 1;
  } while (iStack_2c < (int)param_1[0x1d]);
  return CONCAT31((int3)((uint)iStack_2c >> 8),1);
}


