
/* ==== FUN_004ae080 @ 004ae080 ==== 
 * signature: undefined FUN_004ae080(void)
 * body: 004ae080-004ae0b8
 */

void __fastcall FUN_004ae080(int *param_1)

{
  int iVar1;
  
  if ((DAT_0066578d != '\0') && ((char)param_1[3] != '\0')) {
    param_1[2] = 0;
    iVar1 = FUN_0055a770(*param_1 + 6,&DAT_006437fc);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  return;
}


