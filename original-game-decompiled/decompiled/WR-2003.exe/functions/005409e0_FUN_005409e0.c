
/* ==== FUN_005409e0 @ 005409e0 ==== 
 * signature: undefined FUN_005409e0(void)
 * body: 005409e0-00540a56
 */

bool __thiscall FUN_005409e0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  
  cVar3 = *(char *)(param_1 + 0x78);
  if (cVar3 == *(char *)(param_2 + 0x78)) {
    if (cVar3 == '\0') {
      if (*(int *)(param_1 + 0x74) != *(int *)(param_2 + 0x74)) {
        return *(int *)(param_2 + 0x74) < *(int *)(param_1 + 0x74);
      }
      if (*(float *)(param_2 + 0x58) != *(float *)(param_1 + 0x58)) {
        fVar1 = *(float *)(param_1 + 0x58);
        fVar2 = *(float *)(param_2 + 0x58);
        goto LAB_00540a34;
      }
    }
    else if (*(float *)(param_2 + 0x38) != *(float *)(param_1 + 0x38)) {
      fVar1 = *(float *)(param_1 + 0x38);
      fVar2 = *(float *)(param_2 + 0x38);
LAB_00540a34:
      if (fVar1 < fVar2) {
        return true;
      }
      return false;
    }
    cVar3 = param_2 < param_1;
  }
  return (bool)cVar3;
}


