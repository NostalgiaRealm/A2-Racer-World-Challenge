
/* ==== FUN_005becd0 @ 005becd0 ==== 
 * signature: undefined FUN_005becd0(void)
 * body: 005becd0-005bed5f
 */

undefined4 __thiscall FUN_005becd0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  
  iVar1 = param_4;
  if (*(char *)(param_1 + 0x1f) != '\0') {
    *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) | 0x100000;
    *(undefined4 *)(param_4 + 0x78) = *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x18);
  }
  param_4 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x18))
                    (*(int **)(param_1 + 0x20),iVar1,&param_4,0);
  if (iVar1 != 0) {
    return 0;
  }
  unaff_ESI[3] = *(undefined4 *)(unaff_EDI + 0x54);
  unaff_ESI[4] = 0;
  *(undefined1 *)(unaff_ESI + 6) = 0;
  unaff_ESI[2] = unaff_retaddr;
  unaff_ESI[5] = *(undefined4 *)(unaff_EDI + 0x48);
  *unaff_ESI = unaff_EBX;
  unaff_ESI[1] = 0;
  FUN_005c46e0(unaff_ESI);
  FUN_005c5730(*(undefined4 *)(unaff_EDI + 0x44));
  return 1;
}


