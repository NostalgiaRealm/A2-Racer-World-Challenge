
/* ==== FUN_004f8bf0 @ 004f8bf0 ==== 
 * signature: undefined FUN_004f8bf0(void)
 * body: 004f8bf0-004f8c50
 */

void __fastcall FUN_004f8bf0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      thunk_FUN_00479b20(*(undefined4 *)(iVar3 + param_1[1]));
      iVar1 = *(int *)(iVar3 + 4 + param_1[1]);
      if (iVar1 != 0) {
        thunk_FUN_004f9130();
        thunk_FUN_00479b20(iVar1);
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  thunk_FUN_00479b20(*param_1);
  if (param_1[1] != 0) {
    FUN_00479b20(param_1[1]);
  }
  return;
}


