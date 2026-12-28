
/* ==== FUN_004bc020 @ 004bc020 ==== 
 * signature: undefined FUN_004bc020(void)
 * body: 004bc020-004bc168
 */

void __thiscall
FUN_004bc020(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int extraout_EDX;
  int iVar2;
  
  FUN_004bf620(&param_2);
  iVar1 = param_1[5];
  if (*(short *)(iVar1 + 0xc) != 0) {
    do {
      FUN_004b8b60(1,0xbf800000);
      *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + extraout_EDX * 4) + 0x44) + 0x20) = 1;
    } while (extraout_EDX + 1 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  iVar2 = 0;
  if (*(short *)(iVar1 + 0x14) != 0) {
    do {
      FUN_0045e3b0(1,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 0x14));
  }
  if (*(char *)(iVar1 + 0xa7) == '\0') {
    FUN_004bb560(param_1,param_3);
  }
  else {
    FUN_004b9fa0(param_1,param_3,*param_4);
  }
  iVar2 = 0;
  if (*(short *)(iVar1 + 0xc) != 0) {
    do {
      FUN_004b8ba0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar1 + 0xc));
  }
  if (**(char **)(iVar1 + 0x24) != '\0') {
    if ((*(char **)(iVar1 + 0x24))[6] == '\0') {
      FUN_004b6cf0();
      if (*(char *)(*(int *)(iVar1 + 0x24) + 5) == '\0') {
        FUN_004b6d80();
      }
    }
    else {
      FUN_0045e3b0(1,0);
    }
  }
  FUN_004ba490(param_1);
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


