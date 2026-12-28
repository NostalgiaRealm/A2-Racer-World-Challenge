
/* ==== FUN_00473d60 @ 00473d60 ==== 
 * signature: undefined FUN_00473d60(void)
 * body: 00473d60-00473df4
 */

undefined4 __thiscall FUN_00473d60(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  switch(*(undefined4 *)(*param_2 + 0xc)) {
  case 0x3e9:
    FUN_00474550();
    return 1;
  case 0x3ea:
    FUN_00474700();
    return 1;
  case 0x3eb:
    FUN_004741f0();
    return 1;
  case 0x3ec:
    FUN_004743a0();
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


