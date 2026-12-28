
/* ==== FUN_004ab9a0 @ 004ab9a0 ==== 
 * signature: undefined FUN_004ab9a0(void)
 * body: 004ab9a0-004ab9d8
 */

void __fastcall FUN_004ab9a0(int *param_1)

{
  int iVar1;
  
  if ((DAT_00657241 != '\0') && ((char)param_1[3] != '\0')) {
    param_1[2] = 0;
    iVar1 = FUN_00554c20(*param_1 + 6,&DAT_006354a8);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  return;
}


