
/* ==== FUN_004ceed0 @ 004ceed0 ==== 
 * signature: undefined FUN_004ceed0(void)
 * body: 004ceed0-004cf2d2
 */

int FUN_004ceed0(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_00475e60(param_1);
  FUN_004755e0();
  FUN_00475690();
  cVar1 = FUN_00475490();
  if (cVar1 == '\0') {
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFT_FRONT_006375ac);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFTFRONT_006375a0);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONT_LEFT_00637594);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONTLEFT_00637588);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00637584);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00637580);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFT_REAR_00637574);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFTREAR_00637568);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_REAR_LEFT_0063755c);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_REARLEFT_00637550);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_0063754c);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00637548);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHT_FRONT_0063753c);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHTFRONT_00637530);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONT_RIGHT_00637524);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONTRIGHT_00637518);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00637514);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00637510);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHT_REAR_00637504);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 3;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHTREAR_006374f8);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 3;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_REAR_RIGHT_006374ec);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 3;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_REARRIGHT_006374e0);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 3;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_006374dc);
    if (iVar2 == 0) {
      FUN_00475e70();
      return 3;
    }
  }
  else {
    iVar2 = FUN_00475480();
    if (-1 < iVar2) {
      FUN_00475e70();
      if (3 < iVar2) {
        return -1;
      }
      return iVar2;
    }
  }
  FUN_00475e70();
  return -1;
}


