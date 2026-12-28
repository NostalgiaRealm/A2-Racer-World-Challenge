
/* ==== FUN_00408020 @ 00408020 ==== 
 * signature: undefined FUN_00408020(void)
 * body: 00408020-0040803e
 */

void FUN_00408020(void)

{
  if ((DAT_00663273 & 2) == 0) {
    DAT_00663273 = DAT_00663273 | 2;
    FUN_004780a0();
    return;
  }
  return;
}


