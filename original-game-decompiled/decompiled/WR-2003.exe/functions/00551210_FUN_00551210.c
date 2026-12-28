
/* ==== FUN_00551210 @ 00551210 ==== 
 * signature: undefined FUN_00551210(void)
 * body: 00551210-0055122e
 */

void FUN_00551210(void)

{
  if ((DAT_006665b9 & 1) == 0) {
    DAT_006665b9 = DAT_006665b9 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


