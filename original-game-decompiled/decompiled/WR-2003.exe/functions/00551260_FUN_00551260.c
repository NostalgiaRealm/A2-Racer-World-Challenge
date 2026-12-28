
/* ==== FUN_00551260 @ 00551260 ==== 
 * signature: undefined FUN_00551260(void)
 * body: 00551260-0055127e
 */

void FUN_00551260(void)

{
  if ((DAT_006665b8 & 1) == 0) {
    DAT_006665b8 = DAT_006665b8 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


