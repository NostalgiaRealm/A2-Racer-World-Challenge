
/* ==== FUN_0043aea0 @ 0043aea0 ==== 
 * signature: undefined FUN_0043aea0(void)
 * body: 0043aea0-0043af69
 */

void __thiscall FUN_0043aea0(int param_1,float *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  puVar2 = (undefined4 *)(param_1 + 0xf8);
  iVar1 = 2;
  do {
    FUN_004200f0(&local_20,local_10);
    fVar3 = (float10)FUN_004368d0(*puVar2,local_10,&local_20);
    puVar2[-0x3c] = (float)fVar3;
    puVar2 = puVar2 + -1;
    iVar1 = iVar1 + -1;
    local_1c = local_1c * -1.0;
    local_18 = local_18 * -1.0;
    local_20 = local_20 * -1.0;
  } while (iVar1 != 0);
  if ((**(byte **)(param_1 + 0xec) & 0xc) != 0) {
    *(float *)(param_1 + 4) = *(float *)(param_1 + 8) * 100000.0;
  }
  if ((**(byte **)(param_1 + 0xf0) & 0xc) != 0) {
    *(float *)(param_1 + 8) = *(float *)(param_1 + 4) * 100000.0;
  }
  return;
}


