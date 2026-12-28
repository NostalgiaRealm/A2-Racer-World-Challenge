
/* ==== FUN_00510c90 @ 00510c90 ==== 
 * signature: undefined FUN_00510c90(void)
 * body: 00510c90-00510d5b
 */

void __thiscall FUN_00510c90(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    return;
  }
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0xdc) != '\0') {
      FUN_00433150(param_1 + 0x100,param_1 + 0xe0,0);
    }
    iVar2 = param_1 + 0xe0;
    if (*(int *)(param_1 + 200) != 1) {
LAB_00510d3e:
      FUN_00434850(iVar2);
      goto LAB_00510d43;
    }
    iVar2 = param_1 + 0x100;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10);
  }
  else {
    if (*(int *)(param_1 + 200) != 1) {
      iVar2 = param_1 + 0xf0;
      goto LAB_00510d3e;
    }
    iVar2 = param_1 + 0x110;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10);
  }
  FUN_004348c0(uVar1,iVar2,param_1 + 0xe0);
  FUN_00434a10(iVar2);
LAB_00510d43:
  *(int *)(param_1 + 0x124) = param_2;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
  }
  return;
}


