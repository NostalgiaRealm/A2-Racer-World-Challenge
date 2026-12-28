
/* ==== FUN_0048c300 @ 0048c300 ==== 
 * signature: undefined FUN_0048c300(void)
 * body: 0048c300-0048c40f
 */

/* WARNING: Removing unreachable block (ram,0x0048c3df) */
/* WARNING: Removing unreachable block (ram,0x0048c3ed) */

int * FUN_0048c300(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *local_c;
  ushort local_8;
  ushort uStack_6;
  
  local_c = (int *)0x0;
  local_8 = 0;
  uStack_6 = 0;
  FUN_0048c0b0(param_1,param_2,&local_c,1);
  if (local_8 == 0) {
    FUN_0047bb80(local_c,(uint)uStack_6 << 2);
    return (int *)0x0;
  }
  piVar3 = (int *)*local_c;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00666f00) goto LAB_0048c386;
    }
    piVar3 = (int *)0x0;
  }
LAB_0048c386:
  piVar1 = local_c + local_8;
  for (piVar4 = local_c; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(local_c,(uint)uStack_6 << 2);
  return piVar3;
}


