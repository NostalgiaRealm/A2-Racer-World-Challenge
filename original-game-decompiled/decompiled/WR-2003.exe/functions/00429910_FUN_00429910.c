
/* ==== FUN_00429910 @ 00429910 ==== 
 * signature: undefined FUN_00429910(void)
 * body: 00429910-0042993a
 */

void __fastcall FUN_00429910(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          FUN_00423dd0(puVar2);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


