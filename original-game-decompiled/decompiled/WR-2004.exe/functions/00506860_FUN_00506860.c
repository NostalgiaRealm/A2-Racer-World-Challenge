
/* ==== FUN_00506860 @ 00506860 ==== 
 * signature: undefined FUN_00506860(void)
 * body: 00506860-00506886
 */

void __fastcall FUN_00506860(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x14);
  do {
    *(undefined1 *)(param_1 + 0xe + iVar1) = 0;
    *(bool *)(param_1 + 8 + iVar1) = iVar1 != 0;
    *puVar2 = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 6);
  return;
}


