
/* ==== FUN_00485970 @ 00485970 ==== 
 * signature: undefined FUN_00485970(void)
 * body: 00485970-00485a3d
 */

void __thiscall
FUN_00485970(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 *param_12,undefined4 *param_13,
            undefined4 param_14)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x18) = param_6;
  if (*param_3 != 0) {
    piVar1 = (int *)(*param_3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x20) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_11;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x2c) = *param_12;
  *(undefined4 *)(param_1 + 0x30) = param_12[1];
  *(undefined4 *)(param_1 + 0x10) = *param_4;
  *(undefined4 *)(param_1 + 0x14) = param_4[1];
  *(undefined4 *)(param_1 + 0x34) = *param_13;
  *(undefined4 *)(param_1 + 0x38) = param_13[1];
  *(undefined4 *)(param_1 + 0x3c) = param_13[2];
  *(undefined4 *)(param_1 + 0x40) = param_13[3];
  *(undefined4 *)(param_1 + 0x4c) = param_7;
  *(undefined4 *)(param_1 + 0x44) = param_14;
  *(undefined4 *)(param_1 + 0x50) = param_8;
  *(undefined4 *)(param_1 + 0x54) = param_9;
  *(undefined4 *)(param_1 + 0x58) = param_10;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004864f0();
  }
  FUN_004868f0(param_2);
  return;
}


