
/* ==== FUN_00460e66 @ 00460e66 ==== 
 * signature: undefined FUN_00460e66(void)
 * body: 00460e66-00460e6f
 */

undefined4 __fastcall FUN_00460e66(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  TaskRegister(*(undefined2 *)(param_1 + -0x3d));
  iVar1 = FUN_00423d90(0x354,unaff_ESI + 1);
  if (iVar1 != 0) {
    uVar2 = FUN_00460ff0(unaff_retaddr,param_1);
    return uVar2;
  }
  return 0;
}


