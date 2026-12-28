
/* ==== FUN_00557cb0 @ 00557cb0 ==== 
 * signature: undefined FUN_00557cb0(void)
 * body: 00557cb0-00557ce8
 */

void __fastcall FUN_00557cb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x80);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    iVar2 = *(int *)(iVar2 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(iVar2 + 0x9c) = 2;
    *(undefined4 *)(iVar2 + 0x94) = uVar1;
    *(undefined1 *)(iVar2 + 0x91) = 1;
    *(undefined1 *)(iVar2 + 0xa0) = 1;
  }
  return;
}


