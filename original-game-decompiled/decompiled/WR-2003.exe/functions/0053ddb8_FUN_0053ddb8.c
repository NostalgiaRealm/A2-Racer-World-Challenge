
/* ==== FUN_0053ddb8 @ 0053ddb8 ==== 
 * signature: undefined FUN_0053ddb8(void)
 * body: 0053ddb8-0053ddbf
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0053ddb8(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int unaff_EBX;
  
  uVar1 = LocalDescriptorTableRegister();
  *in_EAX = uVar1;
  in(param_2);
  *(int *)(unaff_EBX + -0x16740bbb) = *(int *)(unaff_EBX + -0x16740bbb) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


