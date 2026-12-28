
/* ==== FUN_00514670 @ 00514670 ==== 
 * signature: undefined FUN_00514670(void)
 * body: 00514670-005146fa
 */

void __thiscall FUN_00514670(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xb0) = 3;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  puVar1 = (ushort *)(*(int *)(param_1 + 0xbc) + 0x14);
  *puVar1 = *puVar1 & 0xfffe;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xcc) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  FUN_00514700(*param_2);
  return;
}


