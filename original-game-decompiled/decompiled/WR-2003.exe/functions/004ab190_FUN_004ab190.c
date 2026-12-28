
/* ==== FUN_004ab190 @ 004ab190 ==== 
 * signature: undefined FUN_004ab190(void)
 * body: 004ab190-004ab256
 */

undefined1 * __thiscall FUN_004ab190(undefined1 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  puVar1 = (undefined4 *)(param_1 + 0xc);
  iVar3 = 10;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined4 *)(param_1 + 0x5c);
  iVar3 = 10;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined4 *)(param_1 + 0xac);
  iVar3 = 10;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  FUN_00478090(param_2);
  uVar2 = FUN_004774b0(&param_2,s_PhysicsDebug__s_out_txt_006437ac,*(int *)(param_1 + 0x10c) + 6);
  FUN_00478090(uVar2);
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  param_1[0x11c] = 1;
  FUN_004780a0();
  return param_1;
}


