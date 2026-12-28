
/* ==== FUN_00421bf0 @ 00421bf0 ==== 
 * signature: undefined FUN_00421bf0(void)
 * body: 00421bf0-00421c3a
 */

void __fastcall FUN_00421bf0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1[2] + iVar2 + 8);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
        *(undefined4 *)(*(int *)(iVar1 + 0x40) + 8) = 0;
        *(undefined4 *)(iVar1 + 0x40) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x70;
    } while (iVar3 < *param_1);
  }
  if (param_1[2] != 0) {
    thunk_FUN_00479b20(param_1[2]);
    param_1[2] = 0;
  }
  return;
}


