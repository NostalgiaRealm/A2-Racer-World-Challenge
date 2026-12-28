
/* ==== FUN_004120bb @ 004120bb ==== 
 * signature: undefined __register FUN_004120bb(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004120bb-004120d8
 */

void FUN_004120bb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = FUN_00411ed0((undefined4 *)(*(int *)(unaff_EBP + 8) + -0x10),param_2,param_3,
                       *(int *)(unaff_EBP + 8));
  if ((char)uVar1 == '\0') {
    FUN_004034d4();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403528();
}


