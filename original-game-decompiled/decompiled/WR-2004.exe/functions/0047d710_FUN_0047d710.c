
/* ==== FUN_0047d710 @ 0047d710 ==== 
 * signature: undefined FUN_0047d710(void)
 * body: 0047d710-0047d76c
 */

undefined4 * __fastcall FUN_0047d710(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0xb;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 10000;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar2 = FUN_0047ce10(4,0xb);
  param_1[2] = uVar2;
  iVar3 = 0;
  if (0 < (int)param_1[1]) {
    do {
      puVar1 = (undefined4 *)(param_1[2] + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  return param_1;
}


