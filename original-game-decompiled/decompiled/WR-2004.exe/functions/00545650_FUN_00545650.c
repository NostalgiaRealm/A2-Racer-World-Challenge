
/* ==== FUN_00545650 @ 00545650 ==== 
 * signature: undefined FUN_00545650(void)
 * body: 00545650-005456f6
 */

byte FUN_00545650(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = FUN_00545700(param_2,0);
  FUN_00545720(&local_c,param_2,iVar1);
  iVar1 = *(int *)(*(int *)(iVar1 + 0xa0) + 8);
  if (0.0 < local_c * *(float *)(iVar1 + 0x1f0) +
            local_8 * *(float *)(iVar1 + 500) + local_4 * *(float *)(iVar1 + 0x1f8)) {
    uVar2 = FUN_0055420a();
    uVar2 = uVar2 & 0x80000001;
    bVar3 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    return -bVar3 & 2;
  }
  uVar2 = FUN_0055420a();
  uVar2 = uVar2 & 0x80000001;
  bVar3 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  return bVar3 * '\x02' + 1;
}


