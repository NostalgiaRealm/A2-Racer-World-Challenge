
/* ==== FUN_00498970 @ 00498970 ==== 
 * signature: undefined FUN_00498970(void)
 * body: 00498970-0049899b
 */

void __thiscall FUN_00498970(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x20);
  iVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4);
      *(undefined4 *)(iVar2 + 0x28) = param_2;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0x2c) = param_3;
    } while (iVar3 < (int)(uint)uVar1);
  }
  return;
}


