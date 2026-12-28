
/* ==== FUN_0050d440 @ 0050d440 ==== 
 * signature: undefined FUN_0050d440(void)
 * body: 0050d440-0050d4ae
 */

uint __fastcall FUN_0050d440(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc0);
  if ((((uVar1 == 0) || (*(int *)(uVar1 + 8) == 0)) &&
      ((uVar1 = *(uint *)(param_1 + 0xc4), uVar1 == 0 || (*(int *)(uVar1 + 8) == 0)))) &&
     ((((uVar1 = *(uint *)(param_1 + 200), uVar1 == 0 || (*(int *)(uVar1 + 8) == 0)) &&
       ((uVar1 = *(uint *)(param_1 + 0xcc), uVar1 == 0 || (*(int *)(uVar1 + 8) == 0)))) &&
      ((((uVar1 = *(uint *)(param_1 + 0xd0), uVar1 != 0 && (*(int *)(uVar1 + 8) != 0)) &&
        (uVar1 = *(uint *)(param_1 + 0x8c), uVar1 == 0)) &&
       (uVar1 = *(uint *)(param_1 + 0x88), uVar1 == 0)))))) {
    return 1;
  }
  return uVar1 & 0xffffff00;
}


