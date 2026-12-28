
/* ==== FUN_005f0fe4 @ 005f0fe4 ==== 
 * signature: undefined FUN_005f0fe4(void)
 * body: 005f0fe4-005f0fef
 */

void FUN_005f0fe4(void)

{
  undefined4 uVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 uStack00000004;
  undefined4 in_stack_00000024;
  
  if (DAT_006677a4 <= unaff_EDI) {
    return;
  }
  if (3 < in_EAX) {
    uStack00000004 = in_stack_00000024;
    uVar1 = FUN_005dc790(*(undefined4 *)(unaff_EBX + 0x34));
    FUN_005592e1(DAT_00667d54,s_qh_getcentrum__for_f_d___d_verti_0065d978,
                 *(undefined4 *)(unaff_EBX + 0x4c),uVar1);
  }
  return;
}


