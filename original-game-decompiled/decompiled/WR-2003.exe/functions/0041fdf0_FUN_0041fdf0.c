
/* ==== FUN_0041fdf0 @ 0041fdf0 ==== 
 * signature: undefined FUN_0041fdf0(void)
 * body: 0041fdf0-0041fe2b
 */

void __fastcall FUN_0041fdf0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar4 = 1;
  puVar6 = param_1;
  do {
    puVar6 = puVar6 + 4;
    param_1 = param_1 + 1;
    puVar2 = param_1;
    puVar3 = puVar6;
    iVar5 = iVar4;
    if (0 < iVar4) {
      do {
        uVar1 = *puVar3;
        iVar5 = iVar5 + -1;
        *puVar3 = *puVar2;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 4;
        puVar3 = puVar3 + 1;
      } while (iVar5 != 0);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return;
}


