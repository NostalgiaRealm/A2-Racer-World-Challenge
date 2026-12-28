
/* ==== FUN_00557c20 @ 00557c20 ==== 
 * signature: undefined FUN_00557c20(void)
 * body: 00557c20-00557ca1
 */

void __thiscall FUN_00557c20(int param_1,char param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 8) != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 8);
    if (param_2 != '\0') {
      *(undefined1 *)(iVar1 + 0x90) = 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 8);
      *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined1 *)(iVar1 + 0x91) = 1;
      *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
      *(undefined1 *)(iVar1 + 0xa0) = 1;
      return;
    }
    *(undefined1 *)(iVar1 + 0x90) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 8);
    *(undefined1 *)(iVar1 + 0x91) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x9c) = 0xffffffff;
    *(undefined1 *)(iVar1 + 0xa0) = 0;
  }
  return;
}


