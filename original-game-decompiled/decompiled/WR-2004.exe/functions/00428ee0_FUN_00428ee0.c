
/* ==== FUN_00428ee0 @ 00428ee0 ==== 
 * signature: undefined FUN_00428ee0(void)
 * body: 00428ee0-00428f45
 */

void __fastcall FUN_00428ee0(ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = thunk_FUN_00479a60((uint)*param_1 * 8 + 8);
  iVar3 = 0;
  *param_1 = *param_1 * 2 + 1;
  if (param_1[1] != 0) {
    do {
      *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(*(int *)(param_1 + 2) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)param_1[1]);
  }
  puVar1 = *(ushort **)(param_1 + 2);
  if ((puVar1 != param_1 + 4) && (puVar1 != (ushort *)0x0)) {
    thunk_FUN_00479b20(puVar1);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  *(int *)(param_1 + 2) = iVar2;
  return;
}


