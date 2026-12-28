
/* ==== FUN_00505352 @ 00505352 ==== 
 * signature: undefined FUN_00505352(void)
 * body: 00505352-0050535f
 */

void __thiscall FUN_00505352(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  char in_SF;
  char in_OF;
  undefined4 *in_stack_00000010;
  int in_stack_00000014;
  undefined4 uVar3;
  
  if (in_OF == in_SF) {
    FUN_00505247();
    return;
  }
  do {
    param_1[1] = in_EAX + 1;
    do {
      cVar2 = FUN_00499980(0x3a83126f);
      if (cVar2 == '\0') {
        cVar2 = FUN_004999c0(0x3a83126f);
        if (cVar2 != '\0') {
          uVar3 = 0;
          thunk_FUN_004825b0(0);
          uVar3 = FUN_005066f0(uVar3);
          FUN_004a7a10(unaff_EDI,&stack0x00000010,uVar3);
          unaff_ESI = in_stack_00000014;
        }
      }
      else {
        uVar3 = 0;
        thunk_FUN_004825b0(0);
        uVar3 = FUN_005066f0(uVar3);
        FUN_004a78a0(unaff_EDI,&stack0x00000010,uVar3);
        unaff_ESI = in_stack_00000014;
      }
      if (in_stack_00000010 != (undefined4 *)0x0) {
        iVar1 = in_stack_00000010[1];
        in_stack_00000010[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (in_stack_00000010[1] = -1, in_stack_00000010 != (undefined4 *)0x0)
           ) {
          (**(code **)*in_stack_00000010)(1);
        }
      }
      unaff_EBP = unaff_EBP + 1;
      if (unaff_ESI <= unaff_EBP) {
        return;
      }
      param_1 = *(undefined4 **)(*(int *)(unaff_EDI + 0x34) + unaff_EBP * 4);
      in_stack_00000010 = param_1;
    } while (param_1 == (undefined4 *)0x0);
    in_EAX = param_1[1];
  } while( true );
}


