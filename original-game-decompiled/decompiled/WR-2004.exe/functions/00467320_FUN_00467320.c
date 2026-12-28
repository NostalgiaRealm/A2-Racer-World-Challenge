
/* ==== FUN_00467320 @ 00467320 ==== 
 * signature: undefined FUN_00467320(void)
 * body: 00467320-004673dc
 */

undefined4 __thiscall FUN_00467320(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  switch(*(undefined4 *)(*param_2 + 0xc)) {
  case 0x3e9:
    (**(code **)(*param_1 + 0x84))();
    FUN_004724e0();
    return 1;
  case 0x3ea:
    (**(code **)(*param_1 + 0x84))();
    FUN_00472690();
    return 1;
  case 0x3eb:
    (**(code **)(*param_1 + 0x84))();
    FUN_00472180();
    return 1;
  case 0x3ec:
    (**(code **)(*param_1 + 0x84))();
    FUN_00472330();
    return 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x84))();
  if ((iVar1 != 0) && (piVar2 = (int *)(**(code **)(*param_1 + 0x84))(), piVar2 != param_1)) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
    uVar3 = (**(code **)(*piVar2 + 0x7c))(param_2,param_3);
    return uVar3;
  }
  return 0;
}


