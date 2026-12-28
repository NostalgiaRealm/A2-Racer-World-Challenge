
/* ==== FUN_00452a90 @ 00452a90 ==== 
 * signature: undefined FUN_00452a90(void)
 * body: 00452a90-00452ac4
 */

void FUN_00452a90(void)

{
  undefined4 *puVar1;
  undefined4 *in_stack_00000010;
  CRect local_10 [16];
  
  puVar1 = (undefined4 *)CRect::CRect(local_10,0x3f800000,0,0,0);
  *in_stack_00000010 = *puVar1;
  in_stack_00000010[1] = puVar1[1];
  in_stack_00000010[2] = puVar1[2];
  in_stack_00000010[3] = puVar1[3];
  return;
}


