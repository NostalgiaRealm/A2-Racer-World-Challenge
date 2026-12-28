
/* ==== FUN_0041eae0 @ 0041eae0 ==== 
 * signature: undefined FUN_0041eae0(void)
 * body: 0041eae0-0041eb40
 */

void __fastcall FUN_0041eae0(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*param_1 != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1[3] + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        FUN_00423dd0(puVar2);
        puVar2 = puVar1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *param_1);
  }
  if (param_1[3] != 0) {
    FUN_00423dd0(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    FUN_00423dd0(param_1[1]);
    param_1[1] = 0;
  }
  return;
}


