
/* ==== FUN_0040cfd8 @ 0040cfd8 ==== 
 * signature: undefined __register FUN_0040cfd8(char * param_1, byte * param_2)
 * body: 0040cfd8-0040cfea
 */

void FUN_0040cfd8(char *param_1,byte *param_2)

{
  if (*param_1 == '\x01') {
    FUN_00407dcc(param_2);
    return;
  }
  FUN_0040cf8c((int)param_1,(int)param_2);
  return;
}


