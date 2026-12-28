
/* ==== FUN_005765a0 @ 005765a0 ==== 
 * signature: undefined FUN_005765a0(void)
 * body: 005765a0-0057667a
 */

undefined4 __fastcall FUN_005765a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0xc);
  FUN_00576370();
  if (*(char *)(param_1 + 0x11) != '\0') {
    **(undefined1 **)(param_1 + 8) = 1;
    *(uint *)(*(int *)(param_1 + 8) + 4) = (uint)(*(char *)(param_1 + 0x10) != '\0');
    iVar2 = (**(code **)(*piVar1 + 0x88))
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_1 + 0xc));
    if (iVar2 == 1) {
      return 1;
    }
    **(undefined1 **)(param_1 + 8) = 0;
  }
  iVar2 = FUN_00575de0();
  if (iVar2 == 1) {
    return 1;
  }
  if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_1 + 0x12) != '\0')) {
    uStack_34 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
    uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    piStack_30 = piVar1;
    uStack_2c = uVar3;
    FUN_0056cb90(*(undefined4 *)(param_1 + 0x18),uVar3,auStack_28,auStack_24,1,auStack_18,auStack_c)
    ;
    uVar3 = FUN_0056ce80(&uStack_38);
    return uVar3;
  }
  return 0;
}


