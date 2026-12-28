
/* ==== FUN_0056a480 @ 0056a480 ==== 
 * signature: undefined FUN_0056a480(void)
 * body: 0056a480-0056a507
 */

undefined4 * __thiscall FUN_0056a480(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_00423d90(0x100);
  *param_1 = uVar1;
  uVar1 = FUN_00423d90(3);
  param_1[1] = uVar1;
  uVar1 = FUN_00423d90(0x100);
  param_1[2] = uVar1;
  uVar1 = FUN_00423d90(0x100);
  param_1[3] = uVar1;
  puVar2 = (undefined1 *)FUN_00423d90(0x100);
  param_1[4] = puVar2;
  *puVar2 = 0;
  FUN_0055a976(param_2,param_1[1],*param_1,param_1[3],param_1[2]);
  FUN_006139cd(param_1[1]);
  FUN_006139cd(*param_1);
  FUN_006139cd(param_1[3]);
  FUN_006139cd(param_1[2]);
  return param_1;
}


