
/* ==== FUN_006039c0 @ 006039c0 ==== 
 * signature: undefined FUN_006039c0(void)
 * body: 006039c0-00603a98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006039c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfbffffff;
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfdffffff;
      iVar2 = *piVar3;
    }
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    iVar2 = FUN_005dc790(*(undefined4 *)(param_2 + 0x34));
    uVar1 = *(uint *)(param_2 + 0x50);
    if ((uVar1 & 0x8000000) == 0) {
      if (DAT_006677a4 + 5 < iVar2) {
        *(uint *)(param_2 + 0x50) = uVar1 | 0x8000000;
        _DAT_00668538 = _DAT_00668538 + 1;
      }
    }
    else if ((iVar2 <= DAT_006677a4 + 5) && ((iVar2 == DAT_006677a4 || (DAT_00667e18 != 0)))) {
      *(uint *)(param_2 + 0x50) = uVar1 & 0xf7ffffff;
    }
    if ((*(uint *)(param_2 + 0x50) & 0x8000000) == 0) {
      FUN_005e71c0(*(undefined4 *)(param_2 + 0x28),DAT_00667d5c);
      *(undefined4 *)(param_2 + 0x28) = 0;
      iVar2 = *(int *)(param_2 + 0x38);
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          piVar3 = piVar3 + 1;
          *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfdffffff;
          iVar2 = *piVar3;
        }
      }
    }
  }
  return;
}


