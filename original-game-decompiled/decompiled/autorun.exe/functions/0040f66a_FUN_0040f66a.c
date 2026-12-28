
/* ==== FUN_0040f66a @ 0040f66a ==== 
 * signature: undefined __register FUN_0040f66a(int param_1, uint param_2, char param_3)
 * body: 0040f66a-0040f66b
 */

void FUN_0040f66a(int param_1,uint param_2,char param_3)

{
  byte *pbVar1;
  int *piVar2;
  
  if (*(uint *)(param_1 + 4) <= param_2) {
    if ((int)param_2 < 0) {
      piVar2 = FUN_0040ab24((int *)&DAT_0040d954,'\x01',(undefined4 *)PTR_PTR_00449d0c);
      FUN_004034b8(piVar2);
      return;
    }
    FUN_0040f5c8(param_1,param_2 + 1);
  }
  if (param_3 != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (param_2 & 7);
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (param_2 & 7));
  return;
}


