
/* ==== FUN_0053b320 @ 0053b320 ==== 
 * signature: undefined FUN_0053b320(void)
 * body: 0053b320-0053b38b
 */

void __thiscall FUN_0053b320(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc);
  if (param_3 != *(int *)(param_1 + 0x54)) {
    iVar1 = param_3 - *(int *)(param_1 + 0x54);
    if (*(char *)(*(int *)(*(int *)(param_2 + 0xc) + 0x54) + 0x11) != '\0') {
      iVar1 = -iVar1;
    }
    *(int *)(param_1 + 0x54) = param_3;
    if ((int)uVar2 >> 1 < iVar1) {
      *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + (iVar1 - uVar2);
      return;
    }
    if (iVar1 < -((int)uVar2 >> 1)) {
      iVar1 = iVar1 + uVar2;
    }
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar1;
  }
  return;
}


