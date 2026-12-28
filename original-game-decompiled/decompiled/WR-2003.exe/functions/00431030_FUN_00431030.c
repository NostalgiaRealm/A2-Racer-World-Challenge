
/* ==== FUN_00431030 @ 00431030 ==== 
 * signature: undefined FUN_00431030(void)
 * body: 00431030-004310fd
 */

void FUN_00431030(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    iVar2 = *(int *)(param_1 + 8);
    fVar1 = *(float *)(param_1 + 0x14);
    fVar3 = *(float *)(iVar2 + 8);
    puVar4 = *(undefined4 **)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *(int *)(iVar2 + 4));
    for (fVar5 = fVar3 + *(float *)(param_1 + 0x18); 1.0 < fVar5; fVar5 = fVar5 - 1.0) {
      fVar1 = fVar1 + 1.0;
    }
    FUN_004261e0(fVar1,fVar5);
    if (puVar4 == param_3) {
      iVar6 = iVar6 + 1;
      if (iVar6 == 2) {
        return;
      }
      FUN_00425ad0(param_4);
    }
    *(float *)(param_1 + 0x10) = fVar3;
    FUN_00426b80(puVar4[1]);
    puVar4[1] = 0xffff;
    (**(code **)*puVar4)(param_2);
  } while( true );
}


