
/* ==== FUN_005412f0 @ 005412f0 ==== 
 * signature: undefined FUN_005412f0(void)
 * body: 005412f0-005413a2
 */

float10 __fastcall FUN_005412f0(int param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_00499200(&local_4,*(undefined4 *)(param_1 + 0x120));
  FUN_00499200(&local_8,*(undefined4 *)(param_1 + 0x124));
  fVar2 = (float10)FUN_004983d0();
  fVar3 = (float10)FUN_004983d0();
  if (local_8 != (undefined4 *)0x0) {
    iVar1 = local_8[1];
    local_8[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return (float10)(float)((float10)(float)fVar2 - fVar3);
}


