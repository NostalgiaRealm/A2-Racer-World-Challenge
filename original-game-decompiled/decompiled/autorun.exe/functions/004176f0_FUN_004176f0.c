
/* ==== FUN_004176f0 @ 004176f0 ==== 
 * signature: undefined __register FUN_004176f0(int * param_1, byte param_2)
 * body: 004176f0-0041775f
 */

void FUN_004176f0(int *param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  
  bVar2 = ~*(byte *)(param_1 + 2) & param_2;
  if (bVar2 != 0) {
    if ((bVar2 & 1) != 0) {
      (**(code **)(*param_1 + 0x14))();
      if (param_1[1] == 0) {
        piVar1 = FUN_0040ab24((int *)&DAT_0040dac4,'\x01',(undefined4 *)PTR_PTR_00449b84);
        FUN_004034b8(piVar1);
      }
    }
    if ((bVar2 & 2) != 0) {
      FUN_0041778c((int)param_1);
    }
    if ((bVar2 & 4) != 0) {
      FUN_004177b8((int)param_1);
    }
    if ((bVar2 & 8) != 0) {
      FUN_004177e8((int)param_1);
    }
    *(byte *)(param_1 + 2) = bVar2 | *(byte *)(param_1 + 2);
  }
  return;
}


