
/* ==== FUN_00552200 @ 00552200 ==== 
 * signature: undefined FUN_00552200(void)
 * body: 00552200-0055226a
 */

void __thiscall FUN_00552200(int param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 8) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
    if (param_2 == '\0') {
      *(undefined1 *)(iVar2 + 0x90) = 0;
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
      *(undefined4 *)(iVar2 + 0x94) = 0x3f800000;
    }
    else {
      *(undefined1 *)(iVar2 + 0x90) = 1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
      *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(param_1 + 0xc0);
    }
    bVar1 = param_2 != '\0';
    *(bool *)(iVar2 + 0x91) = bVar1;
    *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
    *(bool *)(iVar2 + 0xa0) = bVar1;
  }
  return;
}


