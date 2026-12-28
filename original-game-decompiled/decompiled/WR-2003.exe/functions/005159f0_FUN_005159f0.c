
/* ==== FUN_005159f0 @ 005159f0 ==== 
 * signature: undefined FUN_005159f0(void)
 * body: 005159f0-00515ac2
 */

void __thiscall FUN_005159f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    return;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xdc) != '\0') {
      FUN_00434000(param_1 + 0x100,param_1 + 0xe0,0);
    }
    if (*(int *)(param_1 + 200) == 1) {
      iVar1 = param_1 + 0x100;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10);
LAB_00515a59:
      FUN_004357d0(uVar2,iVar1,param_1 + 0xe0);
      FUN_00435920(iVar1);
      goto LAB_00515aaa;
    }
    iVar1 = param_1 + 0xe0;
  }
  else {
    if (*(int *)(param_1 + 200) == 1) {
      iVar1 = param_1 + 0x110;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10);
      goto LAB_00515a59;
    }
    iVar1 = param_1 + 0xf0;
  }
  FUN_00435760(iVar1);
LAB_00515aaa:
  *(int *)(param_1 + 0x124) = param_2;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


